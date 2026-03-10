#include<stdio.h>

//la fonction plus ou moins 

void plus_moins (int joueur, int nombre)

{

	if (joueur<nombre)

	{
		printf("plus\n");
	}

	else if(joueur>nombre)

	{
		printf("moins\n");
	}

	else(joueur==nombre)

	{
		printf("bingo\n");
	}

}


int main ()

{
	int joueur;
	int nombre = 100;

	scanf("%d", &joueur);
	prinf("\n")


	return 0;
}
