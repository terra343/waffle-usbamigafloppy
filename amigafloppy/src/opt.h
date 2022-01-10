/*
amigafloppy - driver for the USB floppy controller for amiga disks
Copyright (C) 2018  John Tsiombikas <nuclear@member.fsf.org>

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 3 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/
#ifndef OPT_H_
#define OPT_H_

#include <stdio.h>
#include <stdlib.h>

typedef struct {
	char *fname;
	char *devfile;
	int verify;
	int write_disk;
	int verbose;
	int retries;
	int baudrate;
} opt_t;

int init_options(int argc, char **argv, opt_t *opt);

/* ANSI Eye-Candy ;-) */
#define ANSI_RED    "\x1b[31m"
#define ANSI_GREEN  "\x1b[32m"
#define ANSI_YELLOW "\x1b[1;33m"
#define ANSI_BLUE   "\x1b[1;34m"
#define ANSI_RESET  "\x1b[0m"

#define DBG_ERROR   0
#define DBG_INFO    1
#define DBG_VERBOSE 2
#define DBG_NOISY   3

#define printR(fmt, args...) \
	{\
		printf(fmt, ## args); \
	}

#define printRaw(type, fmt, args...) \
	{\
		printf("%s " type " (%s): " fmt, __FILE__, __func__, ## args); \
	}

#define printRaw_E(type, fmt, args...) \
	{\
		printf("%s " type " (%s): " fmt, __FILE__, __func__, ## args); \
	}

#define DBG_N(fmt, args...) \
  { if (debuglevel >= DBG_NOISY) {\
		printf(ANSI_YELLOW); \
		printRaw("NOISY", fmt,## args); \
		printf(ANSI_RESET); \
	} \
  }

#define DBG_V(fmt, args...) \
  { if (debuglevel >= DBG_VERBOSE) {\
		printf(ANSI_BLUE); \
		printRaw("VERBOSE", fmt,## args); \
		printf(ANSI_RESET); \
	} \
  }

#define DBG_I(fmt, args...) \
  { if (debuglevel >= DBG_INFO) {\
		printf(ANSI_GREEN); \
		printRaw("INFO", fmt,## args); \
		printf(ANSI_RESET); \
	} \
  }

#define DBG_E(fmt, args...) \
  { \
	printf(ANSI_RED); \
	printRaw_E("Err", fmt, ## args); \
	printf(ANSI_RESET); \
  }

#endif	/* OPT_H_ */
