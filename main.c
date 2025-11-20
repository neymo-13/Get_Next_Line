#include <fcntl.h>
#include <stdio.h>
#include "get_next_line.h"

int	main()
{
	int 	fd;
	char	*line;
	int		i;
	fd = open("file1.txt", O_RDONLY);
	line = get_next_line(fd);
	i = 0;
	while (line)
	{
		printf("[%d] : %s",i, line);
		free(line);
		line = get_next_line(fd);
		i++;
	}
}