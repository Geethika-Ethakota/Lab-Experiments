
#include <stdio.h>

int gcd(int a, int b)
{
    if(b == 0)
        return a;
    else
        return gcd(b, a % b);
}

int main()
{
    int a, b, lcm;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    if(a <= 0 || b <= 0)
    {
        printf("Enter positive numbers");
    }
    else
    {
        lcm = (a / gcd(a,b)) * b;

        printf("LCM = %d", lcm);
    }

    return 0;
}
