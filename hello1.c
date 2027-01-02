// 输入两个参数，然后生成参数的平方和的差额 99
#include <stdio.h>

int main(void) {
    long long a, b;

    if (scanf("%lld %lld", &a, &b) != 2) {
        return 1;
    }

    printf("%lld\n", a * a - b * b);
    return 0;
}


