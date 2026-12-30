#include <stdio.h>
#include <errno.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("usage: cat <file>\n");
        return 1;
    }

    FILE *file = fopen(argv[1], "r");

    if (file == NULL) {
        perror("Error");
        return 1;
    }

    char *buffer = malloc(sizeof *file + 1);

    fread(buffer, sizeof *file, sizeof buffer, file);

    printf("%s", buffer);

    free(buffer);
}
