#include <stdio.h>

int main(void)
{
    int n;
    long long i;
    long long sum = 0;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    if (n < 0) {
        printf("NG");
        return 0;
    }

    for (i = 1; i <= n; i++) {
        sum += i;
    }

    printf("%lld", sum);
    return 0;
}