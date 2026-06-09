//Inclui a biblioteca studio.h que permite usar entrada e saída de infos(printf e scanf)
#include<stdio.h>
//Inclui a biblioteca studio.h que permite funcoes utilitarias (system())
#include<stdlib.h>
//declaraar a função principal, onde o pograma cmc a execuçao
int main(){

    //declarar variaveis
    float numero1, numero2, respostaSoma;

    printf("Digite o primeiro numero:");
    scanf("%f", &numero1);
    printf("digite o segundo numero");
    scanf("%f", &numero2);

    respostaSoma = numero1 + numero2;
    printf("%.2f \n", respostaSoma);

    //pausar o sistema ate q o usuario pressione qlq tecla
    system ("pause");
    //finalizar o sistema retornando 0- td ocorreu bem
    return 0;

}