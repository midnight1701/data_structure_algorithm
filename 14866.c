#include <stdio.h>

int solution(int n, int k) {
    if (n == 1) {
        return 1;
    } else {
        return (solution(n - 1, k) + k - 1) % n + 1;
    }
}

int main() {
    int n, k;
    char val[10];
    fgets(val, sizeof(val), stdin);
    sscanf(val, "%d %d", &n, &k);
    printf("%d\n", solution(n, k));

}