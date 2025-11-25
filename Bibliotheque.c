#include <stdio.h>
#include <stdlib.h>

typedef struct Books{
	int id;
	char titre[50];
	int annee;
}Books;

// DECLARATION  ET DEFINITION DE LA STRUCTURE NOEUD
typedef struct Livre Livre;

typedef struct Livre{
	Books Bk;
	Livre *suivant;
}Livre;

// DECLARATION DE LA STRUCTURE DE CONTROLE 

typedef struct Liste{
	Livre *premier;
	int nb_livres;
}Liste;

// DECLARATION DE FONCTION DE MANIPULATION

Liste* initialisation();
void InsereTete(Liste *l,Books Bk);
void InsereFin(Liste *l,Books Bk);
Livre* RechercherLivre(Liste *l,Books Bk);
void SupprimerLivre(Liste *l,Books Bk);
void AfficherLivre(Liste *l);

// DEFINITION DE LA FONCTION D'INITIALISATION

Liste* initialisation(){
	Liste *l=malloc(sizeof(Liste));
	if (l==NULL){
		printf("ERREUR D'ALLOCATION DE MEMOIRE \n");
	}
	l->premier=NULL;
	//l->nb_livres=0;
	//nb-livres++;
	return l;
}


// DEFINITION DE LA FONCTION D'AJOUT EN TETE DE LA LISTE

void InsereTete(Liste *l,Books Book){
	Livre *nouveau = malloc(sizeof(Livre));
	if (nouveau==NULL){
		printf("ERREUR D'ALLOCATION DE MEMOIRE \n");
	}
	nouveau->Bk=Book;
	nouveau->suivant=l->premier;
	l->premier=nouveau;
}

// DEFINITION DE LA FONCTION D'AJOUT EN FIN DE LISTE 

void InsereFin(Liste *l,Books Book){
	Livre *nouveau = malloc(sizeof(Livre));
	if (nouveau==NULL){
		printf("ERREUR D'ALLOCATION \n");
	}
	nouveau->Bk=Book;
	nouveau->suivant=NULL;

	if (l->premier==NULL){
		l->premier=nouveau;
	}
	else {
		Livre *tmp=l->premier;
		while(tmp->suivant!=NULL){
			tmp=tmp->suivant;
		}
		tmp->suivant=nouveau;
	}
	
}


//  DEFINITION DE LA FONCTION DE RECHERCHE PAR L'ID

//Livre* RechercherLivre(Liste *l,int ID){
	
// } 

// DEFINITION DE LA FONCTION DE SUPPRESSION D'UN LIVRE

void SupprimerLivre(Liste *l,Books Bk){
	if(l==NULL){
		exit(EXIT_FAILURE);
	}
	
	if(l->premier!=NULL){
		Livre *toDelete=l->premier;
		l->premier=l->premier->suivant;
		free(toDelete);
	}
	else{
		printf("LA LISTE EST VIDE \n");
	}
}

// DEFINITION DE LA FONCTION D'AFFICHAGE DE LA LISTE DE LIVRE

void AfficherLivre(Liste *l){
	Livre *tmp= l->premier;
	if(tmp==NULL){
		printf("LA LISTE EST VIDE ET NE CONTIENT AUCUN LIVRE \n");
	}
	int i;
	while(tmp!=NULL){
		printf("LIVRE %d \n",i+1);
		printf("ID    : %d \n",tmp->Bk.id);
		printf("TITRE : %s \n",tmp->Bk.titre);
		printf("ANNEE : %d \n",tmp->Bk.annee);
		tmp=tmp->suivant;
		i++;
	}
}

int main(int argc, char *argv[]){
	
	Liste *l=initialisation();
	Books Book;
	int n,id,annee,i;
	char titre[50];	
	
	int choix;
	printf("\t---------**** GESTION D'UNE BIBLIOTHEQUE ****---------\n");
	
	printf("\t**** Choix possible ****\n");
	printf("\t| 1- Pour ajouter en tete\n");
	printf("\t| 2- Pour ajouter en fin deliste \n");
	
	printf("Veuilley faire un choix \n");
	scanf("%d",&choix);
	
	if (choix==1){
		
		printf("Veuillez renseigner le nombre de livre \n");
	    scanf("%d",&n);
	for (i=0;i<n;i++){
		printf("Donnez l'ID du livre \n");
	    scanf("%d",&Book.id);
	    printf("Donnez le TITRE du livre \n");
	    scanf("%s",&Book.titre);
	    printf("Donnez l'annee du livre \n");
	    scanf("%d",&Book.annee);
	    InsereTete(l,Book);
	}
	
	
	
	printf("AFFICHAGE DES %d LIVRES AVANT SUPPRESSION DU PREMIER LIVRES \n",n);
	AfficherLivre(l);
	
	
	printf("AFFICHAGE DES LIVRES APRES SUPPRESSION DU PREMIER LIVRES \n");
	SupprimerLivre(l,Book);
	AfficherLivre(l);
	}
	else if(choix==2){
		
		printf("Veuillez renseigner le nombre de livre \n");
	scanf("%d",&n);
	for (i=0;i<n;i++){
		printf("Donnez l'ID du livre \n");
	    scanf("%d",&Book.id);
	    printf("Donnez le TITRE du livre \n");
	    scanf("%s",&Book.titre);
	    printf("Donnez l'annee du livre \n");
	    scanf("%d",&Book.annee);
	    InsereFin(l,Book);
	}
	
	
	
	printf("AFFICHAGE DES %d LIVRES AVANT SUPPRESSION DU PREMIER LIVRES \n",n);
	AfficherLivre(l);
	
	
	printf("AFFICHAGE DES LIVRES APRES SUPPRESSION DU PREMIER LIVRES \n");
	SupprimerLivre(l,Book);
	AfficherLivre(l);
	}
	
	
	
	
	
	
	
	return 0;
}
