#include <stdio.h>

int main()
{
    int num, original, remainder;
    int sum = 0, digits = 0, power = 1;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    // Count digits
    int temp = num;

    while (temp > 0)
    {
        digits++;
        temp = temp / 10;
    }

    temp = num;

    // Calculate Armstrong number
    while (temp > 0)
    {
        remainder = temp % 10;
        power = 1;

        for (int i = 1; i <= digits; i++)
        {
            power = power * remainder;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if (sum == original)
    {
        printf("%d is an Armstrong Number.\n", original);
    }
    else
    {
        printf("%d is not an Armstrong Number.\n", original);
    }

    return 0;
}
