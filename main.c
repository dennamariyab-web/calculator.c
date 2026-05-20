#include<stdio.h>
int main()
{
    double a,b,result;
    char op;
    printf("Enter the first number");
    scanf("%lf",&a);
    printf("Enter the second number");
    scanf("%lf",&b);
    printf("Enter the operator");
    scanf(" %c",&op);
    switch(op)
    {
        case'+':
        result=a+b;
        printf("Result: %.2lf + %.2lf = %.2lf\n",a,b,result);
        break;
        case'-':
        result=a-b;
        printf("Result: %.2lf - %.2lf = %.2lf\n",a,b,result);
        break;
        case'*':
        result=a*b;
        printf("Result: %.2lf * %.2lf = %.2lf\n",a,b,result);
        break;
        case'/':
        result=a/b;
        printf("Result: %.2lf / %.2lf = %.2lf\n",a,b,result);
        break;
        default:
        printf("Error:Invalid operator!\n");
    }
    return 0;
}
