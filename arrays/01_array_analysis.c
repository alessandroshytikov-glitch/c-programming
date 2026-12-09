#include <stdio.h>
#include <stdlib.h>

void massimo(int n,int a[n],int *max,int *pos);

float media(int n,int a[n]);

void modifica(int n,int a[n]);

int minimo(int n,int a[n]);

int main()
{
    int i,n,max,pos;
    printf("Quanti numeri:");
    scanf("%d",&n);
    if(n>=3){
        int a[n];
        for(i=0;i<n;i++){
            printf("Num %d:",i+1);
            scanf("%d",&a[i]);
        }
        for(i=0;i<n;i++){
            printf("%d ",a[i]);
        }
        massimo(n,a,&max,&pos);
        printf("\nMassimo:%d\nPos:%d\n",max,pos);
        printf("Media:%.2f\n",media(n,a));
        modifica(n,a);
        for(i=0;i<n;i++){
            printf("%d ",a[i]);
        }
        printf("\nMinimo:%d\n",minimo(n,a));
    }else{
        printf("Errore!!!");
    }
    return 0;
}

void massimo(int n,int a[n],int *max,int *pos){
    int i;
    *max=a[0];
    *pos=1;
    for(i=0;i<n;i++){
        if(a[i]>*max){
            *max=a[i];
            *pos=i+1;
        }
    }
}

float media(int n,int a[n]){
    int somma=0,i;
    for(i=0;i<n;i++){
        somma+=a[i];
    }
    return (float)somma/n;
}

void modifica(int n,int a[n]){
    int p,c,i;
    p=a[0];
    for(i=1;i<n-1;i++){
        c=a[i];
        a[i]=p+c+a[i+1];
        p=c;
    }
}

int minimo(int n,int a[n]){
    int min=a[0],i;
    for(i=0;i<n;i++){
        if(a[i]<min){
            min=a[i];
        }
    }
    return min;
}
