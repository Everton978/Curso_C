#include <stdio.h>
#include <math.h>

int Num1, Num2, Num3;
// Exercicio1
void EntradaDeDados(){

    printf("Por favor digite o primeiro numero Inteiro: \n");
    scanf("%d", &Num1);
    printf("----------------|||||||||||||||----------------\n");
    printf("Por favor digite o Segundo numero Inteiro: \n");
    scanf("%d", &Num2);
    printf("----------------|||||||||||||||----------------\n");
    printf("Por favor digite o terceiro numero Inteiro: \n");
    scanf("%d", &Num3);
    printf("----------------|||||||||||||||----------------\n");

}

int main(){
    int Soma;
    EntradaDeDados();
    printf("hello word \n");
    Soma= pow(Num1 , 2) + pow(Num2,2) + pow(Num3,2);
    printf("\n A soma dos quadrados dos tres numeros interos digitados : %d \n",Soma);

    return 0;
}