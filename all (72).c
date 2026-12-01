
#include <stdio.h>
#include <math.h>

void calculate(int a[], int n)
{
    int i, j, temp;
    float sum = 0, mean, variance = 0, sd;

    // Calculate sum
    for (i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }

    // Calculate mean
    mean = sum / n;

    // Calculate variance
    for (i = 0; i < n; i++)
    {
        variance = variance + pow(a[i] - mean, 2);
    }

    variance = variance / n;

    // Calculate standard deviation
    sd = sqrt(variance);

    // Sorting in ascending order
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("\nMean = %.2f", mean);
    printf("\nVariance = %.2f", variance);
    printf("\nStandard Deviation = %.2f", sd);

    printf("\nSorted Array: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
}

int main()
{
    int a[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid number of elements");
        return 0;
    }

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    calculate(a, n);

    return 0;
}
