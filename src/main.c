#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char **argv) {
    if (strcmp(argv[1], "add") == 0) {
        FILE *pf = fopen("__note.txt", "w");
        fprintf(pf, "%s", argv[2]);
    }
    else if (strcmp(argv[1], "show") == 0) {
        FILE *pf = fopen("__note.txt", "r");
        char buf[256];
        if (argc == 2) {
            while (fgets(buf, 256, pf) != NULL) {
                printf("%s", buf);
            }
        }
        else {
            int lines = atoi(argv[2] + 1);
            for (int i = 0; i < lines; i++) {
                fgets(buf, sizeof(buf), pf);
                printf("%s\n", buf);
            }
        }


    }



}
