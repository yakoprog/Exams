#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

int ft_strncmp(const char *s1, const char *s2)
{
    if (!s1 || !s2)
        return 0;
    int i = 0;
    while (s1[i] && s2[i] && s1[i] == s2[i])
        i++;
    int check = s2[i] == '\0';
    return check;
}

int main(int argc, char **argv)
{
    if (argc != 2 || strlen(argv[1]) == 0)
        return 1;
    
    char *buffer = NULL;
    char c;
    int len = 0;
    int i = 0;
    int find_len = ft_strlen(argv[1]);

    buffer = malloc(find_len);
    if (!buffer)
        return 1;

    while (read(0, &c, 1) > 0)
    {
        char *tmp = realloc(buffer, len + 2);
        if (!tmp)
        {
            free(buffer);
            return 1;
        }
        buffer = tmp;
        buffer[len] = c;
        len++;
        buffer[len] = '\0';
    }

    while (i < len)
    {
        if (ft_strncmp(&buffer[i], argv[i]))
        {
            int j = 0;
            while (j < find_len)
            {
                write(1, "*", 1);
                j++;
            }
            i += find_len;
        }
        else 
        {
            write(1, &buffer, 1);
            i++;
        }
    }
    free(buffer);
    return 0;
}