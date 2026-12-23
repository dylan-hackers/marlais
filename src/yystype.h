/*
   yystype.h

   This software is free software; you can redistribute it and/or
   modify it under the terms of the GNU Library General Public
   License as published by the Free Software Foundation; either
   version 2 of the License, or (at your option) any later version.

   This software is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Library General Public License for more details.

   You should have received a copy of the GNU Library General Public
   License along with this software; if not, write to the Free
   Software Foundation, Inc., 675 Mass Ave, Cambridge, MA 02139, USA.

 */
#ifndef YYSTYPE_h_
#define YYSTYPE_h_

/* N.B.: You *really* want to #include this file before including dylan.tab.h,
 * else dylan.tab.h will define YYSTYPE to be int, and int is not compatible
 * with Object. */
#include "common.h"

#include "dylan_lexer.h"

#define YYSTYPE Object

int yyparse (void);

#endif
