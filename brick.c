#include <stdio.h>
void main()
{
int big;
int small;
int goal;
printf("Enter the birck swith of small and big\n");
scanf("%d %d",&big,&small);
int req=goal/5;
if (req<=big)
{
    int rem=goal-(req*5);
    if(rem<=small)
    {
        printf("true");
            }
else
{
    printf("flase");
}
    }
else
{
    int rem=goal-(big*5);
    if(rem<=small)
        {
                 printf("true");
    }
    else
    {
        printf("flase");
    }
        }
}