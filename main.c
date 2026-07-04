#include <stdio.h>
void swapdia(int n,int arr[n][n])
{
    int i,j,temp;
    for(i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            temp= arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;
        }
    }
}
int main()
{
     int n;
    printf("Enter the size of the rows and columns: ");
    scanf("%d",&n);
    int arr[n][n];
    printf("Enter the elements: ");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    swapdia(n,arr);
    printf("Matrix after swapping is: \n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}
