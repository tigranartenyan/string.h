#include <stdio.h>

size_t my_strlen(const char* str) {
    size_t len = 0;
    while (str[len] != '\0') len++;
    return len;
}

char* my_srtchr(const char* str, char c) {
    while (*str) {
        if (*str == c) {
            return (char*)str; 
        }
        str++;
    }

    if (*str == c) {
        return (char*)str;
    }

    return NULL;
}
char* my_strrchr(const char* str, char c) {
    const char* last = NULL;

    while (*str) {
        if (*str == c) {
            last = str;   
        }
        str++;
    }

    if (*str == c) {
        return (char*)str;
    }

    return (char*)last;
}

char* my_strcpy(char* dest, const char* src) {
    char* d = dest;

    while(*src != '\0') {
        *d = *src;
        d++;
        src++;
    }

    *d = '\0';

    return dest;
}
char* my_strncpy(char* dest, const char* src, size_t n) {
    char* d = dest;

    while(*src != '\0' && n > 0) {
        *d = *src;
        d++;
        src++;
        n--;
    }

    while (n > 0) {
        *d = '\0';
        d++;
        n--;
    }

    return dest;
}

char* my_strcat(char *dest, const char *src) {
    char* d = dest;

    while(*d != '\0') {
        d++;
    }

    while(*src != '\0') {
        *d = *src;
        d++;
        src++;
    }

    *d = '\0';

    return dest;
}
char* my_strncat(char *dest, const char *src, size_t n) {
    char* d = dest;

    if (n == 0) return dest;
    
    while(*d != '\0' && n > 0) {
        d++;
    }

    while(*src != '\0' && n > 0) {
        *d = *src;
        d++;
        src++;
        n--;
    }

    *d = '\0';
    return dest;
}

int my_strcmp(const char *str1, const char *str2) {
    
    while (*str1 != '\0' && *str2 != '\0' && *str1 == *str2) {
        str1++;
        str2++;
    }

    return (unsigned char) *str1 - (unsigned char) *str2;
} 
int my_strncmp(const char *str1, const char *str2, size_t n) {
    
    while (n > 0 && *str1 && *str1 == *str2) {
        str1++;
        str2++;
        n--;
    }

    if(n == 0) return 0;

    return (unsigned char) *str1 - (unsigned char) *str2;
}

char* my_memset(char *s, int c, size_t n) {
    unsigned char* p = (unsigned char*)s;
    
    while (n > 0) {
        *p = (unsigned char)c;
        p++;
        n--;
    }
    
    return s;
}

char* my_strstr(const char* str1, const char* str2) {
    if(!*str2) {
        return (char*)str1;
    }

    for (int i = 0; str1[i] != '\0'; i++)
    {
        int j = 0;
        while(str1[i + j] == str2[j] && str1[i + j] != '\0' && str2[j] != '\0') {
            j++;
        }

        if(str2[j] == '\0') {
            return (char*) (str1 + i);
        }
    }
    return NULL;   
}

int my_atoi(const char *str) {
    int sign = 1;
    int res = 0;

    while(*str == ' ') {
        str++;
    }

    if(*str == '-') {
        sign = -1;
        str++;
    } else if(*str == '+') {
        str++;
    } 

    while(*str >= '0' && *str <= '9') {
        res = res * 10 + (*str - '0');
        str++;
    }

    return sign * res;
}

char* reverse(char* str, int i, int j) {
    while (i < j) {
        char t = str[i];
        str[i++] = str[j];
        str[j--] = t;
    }
    return str;
}
char* my_itoa(int value, char* str, int base) {
    if (base < 2 || base > 32) return NULL;

    int i = 0;
    int sign = 0;

    if (base == 10 && value < 0) {
        sign = 1;
        value = -value;
    } 
    
    do {
        int digit = (int)(value % base);
        str[i++] = (digit < 10) ? (digit + '0') : (digit - 10 + 'A');
        value /= base;
    } while (value);

    if (sign) str[i++] = '-';

    str[i] = '\0';
    return reverse(str, 0, i - 1);
}

int main(int argc, char const *argv[])
{
    
    // printf("%ld ", my_strlen("Hello world"));

    // printf("%s", my_srtchr("Hello world! ", 'o'));
    // printf("%s", my_srtchr("Hello world", 'k'));

    // printf("%s", my_strrchr("Hello world", 'o'));
    // printf("%s", my_strrchr("Hello world", 'k'));

    char dest[20];
    // printf("%s", my_strcpy(dest, "abc"));
    // printf("\n%s", my_strncpy(dest, "Hello world", 5));

    // printf("%s", my_strcat(dest, "abcabc"));
    // printf("\n%s", my_strncat(dest, "abcbacbadsjkjsh", 5));

    // printf("%d", my_strcmp("Hello world", "Hello world"));
    // printf("\n%d", my_strcmp("Hello world", "Hello world!"));
    // printf("\n%d", my_strcmp("Hello world!!!", "Hello world!"));
    // printf("\n%d", my_strcmp("", "Hello!"));
    
    // printf("%d", my_strncmp("Hello world", "Hello world", 7));
    // printf("\n%d", my_strncmp("apple", "appricot", 3));
    // printf("\n%d", my_strncmp("banana", "apple", 3));
    // printf("\n%d", my_strncmp("", "Hello!", 5));

    // char arr[5];

    // my_memset(arr, 0, sizeof(arr));

    // for (int i = 0; i < 5; i++) {
    //     printf("%d ", arr[i]);  
    // }
    // printf("\n");


    // const char* str = "Hello world";

    // printf("\n%s", my_strstr(str, "Hello"));
    // printf("\n%s", my_strstr(str, "a"));
    // printf("\n%s", my_strstr(str, ""));
    // printf("\n%s", my_strstr(str, "o wo"));

    // printf("%d\n", my_atoi("123"));     
    // printf("%d\n", my_atoi("-45"));     
    // printf("%d\n", my_atoi("   +78"));  
    // printf("%d\n", my_atoi("12abc"));    
    // printf("%d\n", my_atoi("abc"));  

    char str[64];

    my_itoa(0, str, 10);
    printf("%s\n", str);

    my_itoa(123, str, 10);
    printf("\n%s", str);

    my_itoa(-45, str, 10);
    printf("\n%s", str);

    my_itoa(255, str, 10);
    printf("\n%s", str);

    my_itoa(255, str, 16);
    printf("\n%s", str);

    my_itoa(5, str, 2);
    printf("\n%s", str);

    return 0;
}
