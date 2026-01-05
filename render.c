#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "font8x8.h"

void usage(char *exec) {
    printf("Usage: %s <group> <char_code>\n", exec);
    printf("       <group> Set of characters: basic, control, ext_latin, greek, box, block, hiragana, misc, sga\n");
    printf("       <char_code> Decimal character code inside the group\n");
}

void invalid_char(int ord, char *group, int group_size, char *exec) {
    printf("Group: %s\n", group);
    printf("Range: 0 - %i\n", group_size - 1);
    printf("Invalid character code: %i\n\n", ord);
    usage(exec);
}

void invalid_group(char *group, char *exec) {
    printf("Unknown group: %s\n", group);
    usage(exec);
}

void render(char *bitmap) {
    int x,y;
    int set;
    int mask;
    for (x=0; x < 8; x++) {
        for (y=0; y < 8; y++) {
            set = bitmap[x] & 1 << y;
            printf("%c", set ? 'X' : ' ');
        }
        printf("\n");
    }
}

int main(int argc, char **argv) {
    char *exec = argv[0];
    int ord;
    char *group;
    int group_size;
    char *bitmap;
    if (argc != 3) {
        usage(exec);
        return 1;
    }
    group = argv[1];
    ord = atoi(argv[2]);
    if (strcmp (group, "basic") == 0) {
        group_size = sizeof(font8x8_basic) / sizeof(font8x8_basic[0]);
        if (ord > group_size || ord < 0) {
            invalid_char(ord, group, group_size, exec);
            return 2;
        }
        bitmap = font8x8_basic[ord];
    } else if (strcmp (group, "control") == 0) {
        group_size = sizeof(font8x8_control) / sizeof(font8x8_control[0]);
        if (ord > group_size || ord < 0) {
            invalid_char(ord, group, group_size, exec);
            return 2;
        }
        bitmap = font8x8_control[ord];
    } else if (strcmp (group, "ext_latin") == 0) {
        group_size = sizeof(font8x8_ext_latin) / sizeof(font8x8_ext_latin[0]);
        if (ord > group_size || ord < 0) {
            invalid_char(ord, group, group_size, exec);
            return 2;
        }
        bitmap = font8x8_ext_latin[ord];
    } else if (strcmp (group, "greek") == 0) {
        group_size = sizeof(font8x8_greek) / sizeof(font8x8_greek[0]);
        if (ord > group_size || ord < 0) {
            invalid_char(ord, group, group_size, exec);
            return 2;
        }
        bitmap = font8x8_greek[ord];
    } else if (strcmp (group, "box") == 0) {
        group_size = sizeof(font8x8_box) / sizeof(font8x8_box[0]);
        if (ord > group_size || ord < 0) {
            invalid_char(ord, group, group_size, exec);
            return 2;
        }
        bitmap = font8x8_box[ord];
    } else if (strcmp (group, "block") == 0) {
        group_size = sizeof(font8x8_block) / sizeof(font8x8_block[0]);
        if (ord > group_size || ord < 0) {
            invalid_char(ord, group, group_size, exec);
            return 2;
        }
        bitmap = font8x8_block[ord];
    } else if (strcmp (group, "hiragana") == 0) {
        group_size = sizeof(font8x8_hiragana) / sizeof(font8x8_hiragana[0]);
        if (ord > group_size || ord < 0) {
            invalid_char(ord, group, group_size, exec);
            return 2;
        }
        bitmap = font8x8_hiragana[ord];
    } else if (strcmp (group, "misc") == 0) {
        group_size = sizeof(font8x8_misc) / sizeof(font8x8_misc[0]);
        if (ord > group_size || ord < 0) {
            invalid_char(ord, group, group_size, exec);
            return 2;
        }
        bitmap = font8x8_misc[ord];
    } else if (strcmp (group, "sga") == 0) {
        group_size = sizeof(font8x8_sga) / sizeof(font8x8_sga[0]);
        if (ord > group_size || ord < 0) {
            invalid_char(ord, group, group_size, exec);
            return 2;
        }
        bitmap = font8x8_sga[ord];
    } else {
        invalid_group(group, exec);
    }
    render(bitmap);
    return 0;
}
