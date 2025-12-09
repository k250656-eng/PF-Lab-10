#include <stdio.h>
#include <string.h>
int main(){
char sm[100];
char sm2[100];
printf("enter any short message: ");
fgets(sm,sizeof(sm),stdin);
strcpy(sm2,sm);
printf("original string: %sbackup string: %s",sm,sm2);}
