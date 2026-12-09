// hello.c
// Compile with:  gcc hello.c -o hello
// Run with:      ./hello

#include <stdio.h>

int main(void) {
    for (int num = 0; num < 5; num++) {
        printf("Hello C! Take %d...\n", num);
    }
    return 0;
}
