# include <unistd.h>

int main (void)
{
    char asik1 = 'A';
    while (asik1 <= 'Z')
    {
        write (1, &asik1, 1);
        asik1 ++;

    }
}