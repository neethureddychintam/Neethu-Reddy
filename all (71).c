#include <stdio.h>

int main()
{
    int a[100], n, i, max, min, sum = 0;
    float avg;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    max = min = a[0];

    for (i = 0; i < n; i++)
    {
        sum = sum + a[i];

        if (a[i] > max)
            max = a[i];

        if (a[i] < min)
            min = a[i];
    }

    avg = (float)sum / n;

    printf("\nMaximum = %d", max);
    printf("\nMinimum = %d", min);
    printf("\nAverage = %.2f", avg);

    return 0;
}