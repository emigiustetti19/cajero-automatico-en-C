#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#define saldoInicial 10000

int main()
{
    int pin, verfPin, opcion, cont=1, flg=0;
    float saldo, depos, retirar;

    saldo = saldoInicial;

    do
    {   printf("Elegir una contraseña de 4 digitos:\n");
        scanf("%d",&pin);
        if (pin<0 || pin>9999)
            printf("Error, el pin debe tener 4 digitos.\n\n");
    }   while (pin<0 || pin>9999);

    printf("\nIngresar pin de la cuenta:\n");

    do
    {   scanf("%d",&verfPin);
        if (verfPin!=pin)
        {
            if (flg==0)
            {
            system("cls");
            printf("Error, pin incorrecto.\nReintentar: ");
            flg=1;
            }
            else
            {
            system("cls");
            printf("Error, pin incorrecto(%d).\nReintentar: ",cont);
            cont++;
            }
        }
    }   while (verfPin!=pin);

    system("cls");
    printf("Pin correcto.\n\n");

    do
    {   printf("Elegir opcion:\n1. Consultar saldo\n2. Depositar dinero\n3. Retirar dinero\n4. Salir\n\n");
        scanf("%d",&opcion);
        system("cls");
        switch (opcion)
        {
            case 1: printf("Su saldo actual es de $%.2f pesos.\n",saldo);
                    break;
            case 2: printf("Ingresar dinero a depositar: ");
                    scanf("%f",&depos);
                    saldo += depos;
                    printf("Se han depositado $%.2f pesos correctamente, su saldo actual es de $%.2f pesos.\n",depos,saldo);
                    break;
            case 3: printf("Ingresar dinero a retirar: ");
                    scanf("%f",&retirar);
                    if (retirar>saldo)
                        printf("Saldo insuficiente :(\n");
                    else
                    {   saldo -= retirar;
                        printf("Se han retirado $%.2f pesos correctamente, su saldo actual es de $%.2f pesos.\n",retirar,saldo);
                    }
                    break;
            case 4: break;
            default: printf("Error, opcion no valida. Volver a intentar:\n");
        }

    }   while (opcion!=4);

    return 0;
}
