#include <stdio.h>

int main()
{
    int n, i;
    int factorial = 1;

    printf("enter a positive integer");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("not defined");
    }
    else
    {
        for (i = 1; i <= n; i++)
        {
            factorial = factorial * i;
        }
        printf("factorial of %d is %d \n", n, factorial);
    }

    return 0;
}