# 📒 Agenda Telefônica em C

Este é um programa simples de agenda telefônica feito em linguagem C. Ele permite ao usuário **inserir**, **listar**, **buscar** e **excluir** contatos da memória.

---

## 📌 Funcionalidades

- ✅ Inserir novos contatos com nome e telefone.
- ✅ Listar todos os contatos cadastrados.
- ✅ Buscar um contato pelo nome.
- ✅ Excluir um contato da lista.
- ✅ Interface em modo texto com menu interativo.

---

## 🧠 Estrutura dos Dados

Os contatos são armazenados em uma struct chamada `Agenda`, com os seguintes campos:

```c
struct Agenda {
    char nome[20];
    int telefone;
};
