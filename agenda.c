#include <stdio.h>
#include <stdbool.h>
#include <string.h>

#define BUFFER 100
typedef struct {
    char nome_completo[BUFFER];
    char telefone_residencial[BUFFER];
    char telefone_trabalho[BUFFER];  
    char número_celular[BUFFER];
    bool contato_livre;
} Contato;

typedef struct {
    Contato contatos[BUFFER];
    int contatos_existentes;
} Agenda;

//Inicializar agenda com 0 contatos
void inicializar_agenda (Agenda *nome_da_agenda)
{
    nome_da_agenda->contatos_existentes = 0;
    printf("\nSua agenda ainda nao tem contatos salvos! Adicione alguem.\n");
}

void ordernar_agenda(Agenda *nome_da_agenda)
{
    //ordenar por ordem alfabetica
}
void adicionar_contato(Agenda *nome_da_agenda)
{
    
    int posicao_novo_ctt = nome_da_agenda->contatos_existentes;
    printf("Nome completo: ");
    fgets(nome_da_agenda->contatos[posicao_novo_ctt].nome_completo, BUFFER-1, stdin);
    printf("Telefone residencial: ");
    fgets(nome_da_agenda->contatos[posicao_novo_ctt].telefone_residencial, BUFFER-1, stdin);
    printf("Telefone de trabalho: ");
    fgets(nome_da_agenda->contatos[posicao_novo_ctt].telefone_trabalho, BUFFER-1, stdin);
    printf("Numero de celular: ");
    fgets(nome_da_agenda->contatos[posicao_novo_ctt].número_celular, BUFFER-1, stdin);

    nome_da_agenda->contatos_existentes++;
    ordernar_agenda(nome_da_agenda);
    printf("\n-- Contato adicionado com sucesso. --\n");
    
}
// checar se agenda está cheia ou vazia
void checar_estado (Agenda *nome_da_agenda)
{
    if (nome_da_agenda->contatos_existentes == 0)
    {
        printf("\nSua agenda está vazia. Adicione alguem!\n");
    }
    else
    {
        printf("\nSua agenda possui %d contato(s). Existem %d posicoes para novos contatos disponiveis.\n",
             nome_da_agenda->contatos_existentes, (100-nome_da_agenda->contatos_existentes));
    }
}
//deletar contato
int main()
{
    Agenda Roberta;
    inicializar_agenda(&Roberta);
    adicionar_contato(&Roberta);
    printf("%s\n", Roberta.contatos[0].nome_completo);
    checar_estado(&Roberta);
    return 0;
}