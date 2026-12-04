#ifndef ARVOREBINARIA_H
#define ARVOREBINARIA_H


typedef struct No{
    int valor;
    struct No* esq;
    struct No* dir;
    int altura;
}No;

No* criar_arvore();

No* criar_no(int valor);

No* inserir_no(No* atual, int valor);

void imprimir(No* atual);

void imprimir_formatada(No* atual, int profundidade);

int buscar(No* atual, int valor);

No* menor_no(No* atual);

No* remover_no(No* atual, int valor);

No* limpar_arvore(No* atual);

void excluir_arvore(No* atual);

void atualizar_altura(No* no);

int get_max(int a, int b);

int get_altura(No* no);

int get_fb(No* no);

No* rotacionar_direita(No* no);

No* rotacionar_esquerda(No* no);

#endif 