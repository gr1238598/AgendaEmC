#include <stdio.h>
#include <string.h>
#include<stdlib.h>


struct Agenda{
	char nome[20];
	int telefone;	
};

int numPessoa = 0;
void inserir(Agenda a[]){
	int x = 0;
	do{
		
		printf("Informe o nome: ");
		scanf("%s",a[numPessoa].nome);
	
		
		printf("Informe o numero: ");
		scanf("%d",&a[numPessoa].telefone);
		
		
		numPessoa++;
		
		printf("\n\n");
		printf("Digite qualquer tecla para continuar e 0 p/ sair: \n");
		scanf("%d",&x);
		printf("\n\n");
		
		
	
		
	 }while(x!=0);
	printf("Salvo na lista..\n\n");
    
}

void Buscar(Agenda busca[], char nome[]){
	
	printf("Digite o nome para a busca: ");
	scanf("%s",nome);
	
	if(numPessoa == 0){
   		printf("Agenda esta vazia.\n");
    	return;
	}
	
	for(int i=0;i<numPessoa;i++){
		if(strcmp(nome,busca[i].nome)==0){
			
			printf("\n\n");
			printf("----------*CONTATO %d*----------\n",i+1);
			printf("Nome: %s\n",busca[i].nome);
			printf("Telefone: %d\n",busca[i].telefone);
			printf("-------------------------------\n");
			printf("\n\n");
			
		}
		
	}
	
}

void Excluir(Agenda exclui[], char nome[]){

	
	printf("Digite o nome para excluir: ");
	scanf("%s",nome);
	
	if(numPessoa == 0){
   		printf("Agenda esta vazia.\n");
    	return;
	}
	
		for(int i=0;i<numPessoa;i++){
			
			if(strcmp(nome,exclui[i].nome)==0){	
				
				
				exclui[i]=exclui[i + 1];
			
						
			}
			
		} 
	numPessoa--;
	printf("\n");
	

	
}

void Imprimir(Agenda a[]){
	
	if(numPessoa == 0){
   		printf("Agenda esta vazia.\n");
    	return;
	}
	for(int i=0;i<numPessoa;i++){
		
		printf("\n\n");
		printf("----------*CONTATO %d*----------\n",i+1);
		printf("Nome: %s\n",a[i].nome);
		printf("Telefone: %d\n",a[i].telefone);
		printf("-------------------------------\n");
		printf("\n");
		
	}
	
}

int main(int argc, char** argv) {
	Agenda a[100];
	char nome[50];

	int n = 0, tam = 0;
	
	do{
		
	printf("\n\n");
	printf("----------*MENU*----------\n");
	printf("-   *1.Inserir           -\n");
	printf("-   *2.Imprimir          -\n");
	printf("-   *3.Buscar            -\n");
	printf("-   *4.Excluir           -\n");
	printf("-   *0.Sair              -\n");
	printf("--------------------------\n");
	printf("\n\n");
	
	
		
	printf("Informe a opcao desejada: ");
	scanf("%d",&n);
	printf("\n");
	
		switch(n){
	    
	   	 	case 1:
	   	 			
	 				inserir(a);
	 				break;
	 	
	 		case 2:
	 				
	 				Imprimir(a);
	 				break;
	 				
	 		case 3:
	 			
	 				Buscar(a,nome);
	 				break;
	 				
	 		case 4:
	 				
	 			    Excluir(a,nome);
	 			    break;
	 				
		}
		
	}while(n!=0);
	return 0;
}
