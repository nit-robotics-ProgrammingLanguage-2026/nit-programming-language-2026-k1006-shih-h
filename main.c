#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;

    if (n <= 0)
    {
        printf("Invalid\n");
        return 0;
    }

    /* n 個分の int 配列をヒープに確保し、NULL チェックを行う */
    int *numbers = (int *)malloc((size_t)n * sizeof(int));
    if (numbers == NULL)
    {
        return 0;
    }

    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &numbers[i]) != 1)
        {
            free(numbers);
            return 0;
        }
    }

    int min_val = numbers[0];
    int max_val = numbers[0];
    long long sum = numbers[0];

    for (int i = 1; i < n; i++)
    {
        if (numbers[i] < min_val) min_val = numbers[i];
        if (numbers[i] > max_val) max_val = numbers[i];
        sum += numbers[i];
    }

    double avg = (double)sum / (double)n;
    printf("min=%d max=%d avg=%.2f\n", min_val, max_val, avg);

    /* 確保したメモリを解放する */
    free(numbers);
    return 0;
}