#include <stdio.h>
#include <string.h>

// Struct base: Pessoa
struct Pessoa 
{
    char nome[50];
    char ra[20];
};

// Struct derivada: Aluno "herda" Pessoa
struct Aluno
{
    struct Pessoa pessoa; //Herança simulada
    char curso[50];
    
};

void mostrarDados(struct Aluno aluno) {
    printf("Nome: %s\n", aluno.pessoa.nome);
    printf("RA: %s\n", aluno.pessoa.ra);
    printf("Curso: %s\n", aluno.curso);
}

int verificaRA(struct Aluno aluno, char raDigitado[]) {
    if (strcmp(aluno.pessoa.ra, raDigitado) == 0)
    {
        return 1; //RA pertence
    }
    return 0; //RA nao pertence
}

int main() {
    struct Aluno aluno;

    //Preenchendo os dados 
    strcpy(aluno.pessoa.nome, "Noah Batista");
    strcpy(aluno.pessoa.ra, "G91GGH5"); 
    strcpy(aluno.curso, "Análise e desenvolvimento de sistemas");
    
    //Mostrar os dados do aluno
    mostrarDados(aluno);

    //Verificação de RA
    char raDigitado [20];
    printf("\nDigite o RA para verificar:  ");
    scanf("%s", raDigitado);

    if (verificaRA(aluno, raDigitado))
    {
        printf("O RA pertence a o aluno, \n");

    } else {
        printf("RA nao encontrado. \n");
    }

    return 0; 
    

}