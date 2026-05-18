#include<stdio.h>

int main()
{
    int n, digit;

    for(n = 0; n <= 10; n++)
    {
        digit = n % 10;

        printf("Last digit = %d\n", digit);

        printf("Last digit removed = %d\n", n / 10);
    }

    return 0;
}
