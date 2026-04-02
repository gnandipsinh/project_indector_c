#include <stdio.h>

// Function to calculate cube using pointer
void cube(int *ptr)
{
    *ptr = (*ptr) * (*ptr) * (*ptr);
}

int main()
{
    int arr[10][10], i, j, n;

    printf("Enter array's size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    // Input array
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

  
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            cube(&arr[i][j]);   
        }
    }

    printf("\nCubes of all elements:\n");


    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}