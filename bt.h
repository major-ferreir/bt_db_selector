#ifndef BT_H
# define BT_H
# include <systemd/s_bus.h>
# include <stdlib.h>
# include <stdio.h>
# include <unistd.h>

typedef struct s_bt
{
  char *nome[48];
  char *mac[19];
}t_bt;

int bt_scraper(t_bt *bt);
int db_filer(t_bt bt);

#endif
