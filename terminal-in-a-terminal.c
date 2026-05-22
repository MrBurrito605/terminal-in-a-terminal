#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void terminal(){
    char entry[1000] = "Hello";
    printf("Welcome to Terminal-in-a-terminal\n");
    printf("Just type below\n");

    while (1) {
        printf("> ");
        if (scanf(" %[^\n]", entry) != 1) break;
        system(entry);
    }
}

int main() {
    terminal();
    return 0;
}
