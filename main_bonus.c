// #include "get_next_line_bonus.h"
#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int main(void)
{
    int fd1, fd2;
    char *line1, *line2;
    int ended1, ended2;

    // เปิดหลายไฟล์พร้อมกัน
    fd1 = open("file1.txt", O_RDONLY);
    fd2 = open("file2.txt", O_RDONLY);

    if (fd1 == -1 || fd2 == -1)
    {
        printf("Error opening files\n");
        return (1);
    }

    ended1 = 0;
    ended2 = 0;

    // อ่านจากทั้งสามไฟล์สลับกัน
    while (!ended1 || !ended2)
    {
        if (!ended1)
        {
            line1 = get_next_line(fd1);
            if (line1)
            {
                printf("File1: %s", line1);
                free(line1);
            }
            else
                ended1 = 1;
        }

        if (!ended2)
        {
            line2 = get_next_line(fd2);
            if (line2)
            {
                printf("File2: %s", line2);
                free(line2);
            }
            else
                ended2 = 1;
        }
	
    }

    close(fd1);
    close(fd2);
    return (0);
}

/*
if use "get_next_line.h"
result : 
File1: Line 1 from file1
File2: Line 2 from file1
File1: Line 3 from file1
File2: First line from file2
File1: Second line from filFile2: e2
File1: Third line from file

if use "get_next_line_bonus.h"
result : 
File1: Line 1 from file1
File2: First line from file2
File1: Line 2 from file1
File2: Second line from file2
File1: Line 3 from file1
File2: Third line from file2
*/