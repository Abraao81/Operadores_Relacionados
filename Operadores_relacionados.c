#include <stdio.h>
    // Operadores Relacionados

int main() {
 
  float media, nota1, nota2; // variaveis
  
  printf("Digite as notas dos Alunos:\n"); // Solicitando as notas
  printf("Digite NOTA 1:\n");              // primeira nota
  scanf("%f", &nota1);                   // Inserindo a nota
  printf("Digite NOTA 2:\n");              // segunda nota
  scanf("%f", &nota2);                    // inserindo a nota

  media = (nota1 + nota2) / 2 ;               // calculando a media do aluno

  if (media >= 7.0)                             // Utilizando o operador Relacionado para comparar a media do aluno com o valor estabelecido
  {
    printf ("PARABENS VOcÊ FOI APROVADO!");   // imprimindo o resultado
  }
  else
  {
    printf ("Não foi dessa vez REPROVADO!");
  }
  
  return 0;
}