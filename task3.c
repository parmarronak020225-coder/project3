#include<stdio.h>
int main()
{
    int fa ,sa, ta;

    printf("Enter the first angle:");
    scanf("%d",&fa);

    printf("Enter the second angle:");
    scanf("%d",&sa);

    ta = 180-(fa+sa);

    printf("Third angle is=%d",ta);

    return 0;

}