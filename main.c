#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>


struct Node {
    void* data;
    struct Node* next;
}typedef Node;

bool addNode(void* data);
bool removeElement(int position);
void* get(int position);


Node* root = NULL;
int size = 0;

int main() {
    //Sempre passe a referência do dado ao qual você quer adicionar a lista.
    //Quando precisar recuperar um item da lista, sempre converta o retorno da função 'get()' para o tipo de dado que você está usando a lista.  
    return 0;
}

bool addNode(void* data) {
    if (!root) {
        root = malloc(sizeof(Node));

        if (!root)return false;

        root->data = data;
        root->next = NULL;
        size++;
        return true;
    }
    struct Node* aux = root;

    while (aux->next != NULL) {
        aux = aux->next;
    }
    aux->next = malloc(sizeof(Node));

    if (!aux->next)return false;

    aux->next->data = data;
    aux->next->next = NULL;
    size++;
    return true;
}
bool removeElement(int position) {

    if (position >= size) return false;

    if (position == 0) {
        Node* temp = root;
        root = root->next;
        free(temp);
        size--;
        return true;
    }

    position--;

    struct Node* aux = root;

    while (position != 0) {
        aux = aux->next;
        position--;
    }

    struct Node* temp = aux->next;
    aux->next = aux->next->next;
    free(temp);
    size--;
    return true;

}
void* get(int position) {

    if (position >= size)return NULL;

    struct Node* aux = root;

    while (position != 0) {
        aux = aux->next;
        position--;
    }
    return aux->data;
}