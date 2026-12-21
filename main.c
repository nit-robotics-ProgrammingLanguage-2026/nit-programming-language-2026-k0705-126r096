#include <stdio.h>
#include <stdlib.h>

int gcd(int m, int x);

int main(void)
{
    int input;
    int answer;

    scanf("%d", &input);
    if (input > 9966990) {
        printf("NG");
        return 0;
    }

    answer = gcd(9966990, input);
    printf("%d", answer);
    return 0;
}

int gcd(int m, int x)
{
    int remainder;
    int a = m;
    int b = x;

    while (b != 0) {
        remainder = a % b;
        a = b;
        b = remainder;
    }

    return abs(a);
}
