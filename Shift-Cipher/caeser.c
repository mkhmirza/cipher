#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void encrypt(char plainText[], int key){
    
    int strlength = strlen(plainText);
    char cipherText[strlength+1];
    cipherText[strlength + 1] = '\0';
    //printf("%d\n", strlength);
    for(int i = 0; i < strlength; i++){
        //printf("text: %d+%d=%c\n", (int)text[i], key, (char)((int)text[i]+key));
        cipherText[i] = (((plainText[i] - 'A') + key) % 26) + 'A';
        //printf("%c\n", cipherText[i]);
    }

    printf("Plain Text: %s\n",plainText );
    printf("Cipher Text: %s\n",cipherText);
}


void decrypt(char cipherText[], int key){
    int strlength = strlen(cipherText);
    char plainText[strlength+1];
    plainText[strlength + 1] = '\0';

    for(int i = 0; i < strlength; i++){
        //printf("text: %d+%d=%c\n", (int)text[i], key, (char)((int)text[i]+key));
        if(cipherText[i] != 32){
            plainText[i] = ((((cipherText[i] - 'A') - key) % 26 + 26) % 26) + 'A';
        } else if(cipherText[j] == 32){
                plainText[j] = 32;
        }
        //printf("%c\n", cipherText[i]);
    }

    printf("Cipher Text: %s\n",cipherText);
    printf("Plain Text: %s\n",plainText );
}

void brute(char cipherText[]){
    int strlength = strlen(cipherText);
    char plainText[strlength+1];
    plainText[strlength + 1] = '\0';
    //int key = 0;
    for(int key = 1; key < 26; key++){
        //key = i;
        for(int j = 0; j < strlength; j++){
            if(cipherText[j] != 32){
                plainText[j] = ((((cipherText[j] - 'A') - key) % 26 + 26) % 26) + 'A';
            } else if(cipherText[j] == 32){
                plainText[j] = 32;
            }
            //printf("text: (((%d -  65) - %d) mod 26) + 65 = %d -> %c\n",cipherText[j], key, ((((cipherText[j] - 'A') - key) % 26) + 'A'), plainText);
        }

         printf("Key = %d, Plain Text: %s\n",key, plainText );
    }
}



int main(){

    char buf[50];

    printf(" *** Shift Cipher *** \n");
    printf("=======================\n");
    printf("[1] Encryption\n");
    printf("[2] Decryption\n");
    printf("[3] Brute Force\n");
    printf("=======================\n");

    int choice;
    printf("Enter Your Choice: ");
    fgets(buf, sizeof buf, stdin);
    if (sscanf(buf, "%d", &choice) != 1) {
            printf("Invalid key! Using default Encryption.\n");
            choice = 1;
    }
    

    if(choice == 1){
        char plainText[50];
        int key = 3;

        printf("Enter Plain Text: ");
        fgets(plainText, sizeof plainText, stdin);
        // remove newline and null terminate
        plainText[strcspn(plainText, "\n")] = '\0'; 

        printf("\nEnter Shift Key: ");
        fgets(buf, sizeof buf, stdin);
        if (sscanf(buf, "%d", &key) != 1) {
            printf("Invalid key! Using default 3.\n");
            key = 3;
        }

        encrypt(plainText, key);
    } else if(choice == 2) {
        char cipherText[50];
        int key = 3;

        printf("Enter Cipher Text: ");
        fgets(cipherText, sizeof cipherText, stdin);
        // remove newline and null terminate
        cipherText[strcspn(cipherText, "\n")] = '\0';  

        printf("\nEnter Shift Key: ");
        fgets(buf, sizeof buf, stdin);
        if (sscanf(buf, "%d", &key) != 1) {
            printf("Invalid key! Using default 3.\n");
            key = 3;
        }


        decrypt(cipherText, key);
    } else if(choice == 3) {

        char cipherText[50];

        printf("Enter Cipher Text: ");
        fgets(cipherText, sizeof cipherText, stdin);
        // remove newline and null terminate
        cipherText[strcspn(cipherText, "\n")] = '\0';  

        brute(cipherText);
    }


    return 0;
}