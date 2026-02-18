#include<stdio.h>
int main()
{
    int a,b,c;

    printf("enter A=");
    scanf("%d",&a);
    printf("enter B=");
    scanf("%d",&b);
    printf("enter C=");
    scanf("%d",&c);
    if(a>b)
    {
        if(a>c)
        {  
            printf("\n A is greatest");
        }
        else
        {
            ("\n C is greatest");
        }
    }
    else 
    if(b>c)
    printf("\n b is greatest");
    else
    printf("C is greatest");
    return 0;
}



