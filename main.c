#include <stdio.h>

// Function to print multiplication table
void multiplication(int num)
{
    for (int i = 1; i <= 10; i++)
    {
        printf("%d * %d = %d\n", num, i, num * i);
    }
}

// Function to print increasing star pattern
void starpattern(int num)
{
    for (int i = 1; i <= num; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}

int main()
{
    int num;

    printf("Enter the number: ");
    scanf("%d", &num);
    multiplication(num);

    if (num > 0)
    {
        starpattern(num);
    }
    else
    {
        printf("Positive number required for star pattern.\n");
    }

    return 0;
}
