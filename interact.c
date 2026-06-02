#include <stdio.h>
#include <string.h>
#include <windows.h>


int main(){

    char name[30] = "";
    char nick[30] = "";
    char choice;


    printf("Enter your name (1 word): ", name);
    scanf(" %s", &name);
    
    printf("So your name is %s?\n", name);
    Sleep(2000);

    printf("Hello there!\n");

    Sleep(2000);
    printf("What do you like for me to call you? (1word): ");
    scanf(" %s", nick);

    Sleep(2000);
    printf("Ah okay, so your name is %s?\n", nick);

    Sleep(1000);
    printf("Is it correct, tell me by typing Y or N: ");
    scanf(" %c", &choice);

    if (choice == 'Y' || choice == 'y') {
        printf("Alright, I'll call you %s then.\n[WARNING: STALKER SPOTTED, wouldn't be nice to know if this is you?]\n", nick);
    }
    else if (choice == 'N' || choice == 'n') {
        printf("Alright then.\n[WARNING: STALKER SPOTTED, wouldn't be nice to know if this is you?]\n", nick);
    }
    else {
        printf("Invalid response. Program terminated!\n[WARNING: STALKER SPOTTED, wouldn't be nice to know if it this is you?]\n");
    }

    Sleep(5000);
    printf("Got an heart attack? Too bad, you shouldn't be here!\n");

    Sleep(7000);
    printf("But don't worry, you won't be harmed.\n");

    Sleep(5000);
    printf("Anyways, nice talking to you. Have a great day!");

    return 0;
}