#include <stdio.h>
#include <stdlib.h>
#include <malloc.h>

struct lista
{
    int k;
    struct lista *next;
};

struct lista * init_l()
{
    struct lista *aux,*L;
    char c;
    printf("DORITI SA INCEPETI INITIALIZAREA LISTEI ? [D/N] ");
    scanf("%c",&c);
    getchar();
    L=NULL;
    while ((c=='d') || (c=='D'))
    {
		aux=(struct lista *)malloc(sizeof(struct lista));
		printf("\nINTRODUCETI O CHEIE : ");
		scanf("%d",&aux->k);
        getchar();
		aux->next=L;
		L=aux;
		printf("\nCONTINUATI? ");
		scanf("%c",&c);
        getchar();
    }
    return  L;
}

void tipar(struct lista *L)
{
	struct lista *p;
	for(p=L;p;p=p->next)
		printf("%d->",p->k);
	printf("NULL\n");
}
void interval(int a, int b,struct lista *L)
{
    struct lista *p;
    for(p=L;p;p=p->next)
        if(((p->k)>=a)&&((p->k)<=b))
            printf("%i ",p->k);

}
int main()
{

    struct lista *L;
    int aux;
	L=init_l();
	printf("\n\nLista deja introdusa este :\n\n");
	tipar(L);
	int a,b;
    printf("\nIntroduceti a,b="); scanf("%i%i",&a,&b);
    interval(a,b,L);
    if(a>b)
    {
        aux=a;
        a=b;
        b=aux;
    }
    printf("Nr din lista care se afla in intervalul [%d, %d] sunt: \n", a, b);
    interval(a,b,L);
	tipar(L);
    return 0;
}
