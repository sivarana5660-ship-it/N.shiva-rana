#include <stdio.h>
void main()
{
int row;
int col;
printf("Enter the no of row:\n");
scanf("%d",&row);
printf("enter the no of columns:\n");
scanf("%d",&col);
for(int i=1;i<=row;i++)
{
    for(int j=1;i<=col;j++)
    {
        printf("*");
            }
    printf("\n");
}
}