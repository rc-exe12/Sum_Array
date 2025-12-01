#include <stdio.h>
#define max 100

int main()
{
    int a[max], n, i, sum = 0;

    printf("enter array size\n");
    scanf("%d", &n);

    printf("enter array elements\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n; i++)
        printf("%d\n", a[i]);

    for(i = 0; i < n; i++)
        sum += a[i];

    printf("sum of array elements is: %d", sum);

    return 0;
}