int suma(int num);
int resta(int num);
int mult(int num);
float divi(int num);

int suma(int num)
{
    int a, b;
        printf("\nIntroduzca el valor de A: ");
        scanf("%d", &a);
        printf("Introduzca el valor de B: ");
        scanf("%d", &b);
        num=a+b;
}
int resta(int num)
{
    int a, b;
        printf("\nIntroduzca el valor de A: ");
        scanf("%d", &a);
        printf("Introduzca el valor de B: ");
        scanf("%d", &b);
        num=a-b;
}
int mult(int num)
{
    int a, b;
        printf("\nIntroduzca el valor de A: ");
        scanf("%d", &a);
        printf("Introduzca el valor de B: ");
        scanf("%d", &b);
        num=a*b;
}
float divi(int num)
{
    float a, b;
            printf("\nIntroduzca el valor de A: ");
            scanf("%d", &a);
            printf("Introduzca el valor de B: ");
            scanf("%d", &b);
            num=a/b;
}
