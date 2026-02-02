#include <stdio.h>
#include <stdlib.h>

int main() {
   int s, c;
   char row[10000];
   char val[10];
   char *row_ptr = row;
   char *val_ptr = val;
   fgets(val, sizeof(val), stdin);
   sscanf(val, "%d %d", &s, &c);
   
   int **mtrx = malloc(s * sizeof(int *));
   for (int i = 0; i < s; i++) {
      mtrx[i] = malloc(c * sizeof(int));
   }

   for (int i = 0; i < s; i++) {
      fgets(row, sizeof(row), stdin);
      row_ptr = row;

      for (int j = 0; j < c; j++) {
         mtrx[i][j] = strtol(row_ptr, &row_ptr, 10);
         
      }

   }

   for (int i = 0; i < s; i++) {
      int avg = 0;

      for (int j = 0; j < c; j++) {
         avg += mtrx[i][j];
      }

      avg = avg / c;
      printf("%d\n", avg);
   }

   int idx = 0;

   while (idx < c) {
      int course_avg = 0;
      for (int i = 0; i < s; i++) {
         course_avg += mtrx[i][idx];
      }

      course_avg = course_avg / s;
      printf("%d\n", course_avg);

      idx++;
   }



}
