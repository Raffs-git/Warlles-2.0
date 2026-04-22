#include <stdio.h>

#define MAX 10

typedef struct {
    int id_aluno;
    char nome[50];
    char matricula[20];
    char turma[10];
} Aluno;

int main() {
    //criar arquivos.txt 
    FILE *meta = fopen("arquivos.txt", "w");

    if (meta == NULL) {
        printf("erro para criar arquivos\n");
        return 1;
    }

    fprintf(meta, "aluno.txt\n"); // registra o arquivo de dados
    fclose(meta);

    //criar aluno.txt
    FILE *dados = fopen("aluno.txt", "w");

    if (dados == NULL) {
        printf("erro para criar aluno\n");
        return 1;
    }

    //dados tabela
    Aluno alunos[MAX] = {
        {1, "Marill", "202601", "1A"},
        {2, "Pomni", "202602", "1A"},
        {3, "Moon", "202603", "1A"},
        {4, "Say", "202604", "1B"},
        {5, "Letícia", "202605", "1B"},
        {6, "Diogo", "202606", "1B"},
        {7, "Jessica", "202607", "2A"},
        {8, "Gabriel", "202608", "2A"},
        {9, "Victor", "202609", "2B"},
        {10, "Spike", "202610", "2B"}
    };

    //gravar
    for (int i = 0; i < MAX; i++) {
        fprintf(dados, "%d;%s;%s;%s\n",
                alunos[i].id_aluno,
                alunos[i].nome,
                alunos[i].matricula,
                alunos[i].turma);
    }

    fclose(dados);

    printf("arquivos criados e dados gravados\n");

    return 0;
}
