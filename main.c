#include <stdio.h>
#include <stdlib.h>
#include <C:\Users\arias\OneDrive\Documentos\Fundamentos de Programacíon\Trabajo 4\Programa 3\gam.h>

int main()
{
    int op, num;
    do
    {
    printf("Menu\n1] Suma\n2] Resta\n3] Multiplicacion\n4] Division\n5] Salir\nSeleccione una opcion: ");
    scanf("%d", &op);

    switch(op)
    {
        case 1:
            {
            printf("\nA + B = %d\n", suma(num));
            system("PAUSE");
            break;
            }
        case 2:
            {
            printf("\nA - B = %d\n", resta(num));
            system("PAUSE");
            break;
            }
        case 3:
            {
            printf("\nA x B = %d\n", mult(mult));
            system("PAUSE");
            break;
            }
        case 4:
            {
            printf("\nA / B = %f\n", divi(num));
            system("PAUSE");
            break;
            }
        case 5:
            {
            break;
            }
        default:
            printf("\nOpcion no valida\n\n");
            system("PAUSE");
    }
    system("CLS");
    }
    while(op!=5);
}
