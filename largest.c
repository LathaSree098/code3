#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter three values:");
    scanf("%d %d %d",&a,&b,&c);
    if(a>=b && a>=c)
    {
        printf("a value is %d be largest",a);
    }
    else if(b>=a && b>=c)  
    {
        printf("b value is %d be largest",b);
    }
    else
    {
        printf("c value is %d be largest",c);
    }
    return 0;
    
}