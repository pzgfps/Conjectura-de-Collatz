/******************************************************************************

Faça um programa que receba um número e mostre os passos necessários para que ele chegue a 1 
(se ele chegar) de acordo com a formulação do problema 3n + 1

Comece com o inteiro n fornecido pelo usuário, se ele for par, 
divida-o por 2, se for ímpar, multiplique por 3 e some 1.
Repita então o processo com o novo número, até que ele seja 1. 
Ao final da sequência (quando ele chegar a 1), o programa deve 
informar quantos passos (n/2 ou 3n+1) foram percorridos.

Curiosidade: ainda não há prova que todos os inteiros positivos eventualmente chegam em 1. 
Será que algum número, se aplicados esses passos, irá crescer indefinidamente? 
Será que algum número irá formar um ciclo que não tenha números pequenos e não passe por 1? 
Vamos testar para descobrir!

*******************************************************************************/
#include <stdio.h>

int main()
{
    int n, i;
    
    printf("Digite um número inteiro positivo: ");
    scanf("%d", &n);
    
    if(n == 1) {
        return printf("O total de passos foi de: 1");
    }
    
    for(i = 1; n != 1; i++) {
        printf("%d° Passo: %d\n", i, n);
        if(n % 2 == 0) {
            n /= 2; 
        } else {
            n = (n * 3) + 1;
        }
    }
    
    printf("O total de passos foi: %d", i - 1);

    return 0;
}
