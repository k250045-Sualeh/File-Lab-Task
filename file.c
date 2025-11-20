#include<stdio.h>
int main(){

    //pointer
    FILE *fp;

	//file creating(file open)
	//fp= fopen("demo.txt","w");
    fp= fopen("demo.txt","r");

    // char name[20];
    // printf("Enter your name: ");
    // scanf("%s",name);

    // int roll;

    // printf("Enter your roll.no:");
    // scanf("%d", &roll);

    // fprintf(fp,"ROll: %d\n",roll);
    // fprintf(fp,"Name: %s",name);


    // printf("File created succesfully\n");
	
    if(fp==NULL){
        printf("not created");
    }
    char c;
    int vowels=0;
    int consonants=0;


    while((c=fgetc(fp))!=EOF){
        printf("%c",c);
        if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U'){
        vowels++;
        }
        else{
            consonants++;
        }
    }
    printf("\nVowels: %d\n",vowels);
    printf("consonants: %d",consonants);

    printf("\nFile read succesfully");

    fclose(fp);
    return 0;	
}