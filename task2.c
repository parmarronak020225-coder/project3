#include <stdio.h>
int main()
{
    float bs,hra,da,ta,sum;

    printf("Enter the base salary =");
    scanf("%f",&bs);

    hra = 10*100/bs;
    da = 5*100/bs;
    ta = 8*100/bs;

    sum = bs+hra+da+ta;

    printf("sum of all= %f",sum);

    return 0;

}