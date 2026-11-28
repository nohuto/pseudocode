/*
 * XREFs of sub_1C006C488 @ 0x1C006C488
 * Callers:
 *     sub_1C006CB80 @ 0x1C006CB80 (sub_1C006CB80.c)
 * Callees:
 *     sub_1C006C574 @ 0x1C006C574 (sub_1C006C574.c)
 */

__int64 __fastcall sub_1C006C488(_WORD *a1, __int64 a2, int *a3, _QWORD *a4)
{
  _WORD *v6; // rcx
  _WORD *v7; // rdx
  __int16 v8; // ax
  int v9; // ebp
  __int64 v10; // rcx
  unsigned int v11; // ebx
  _WORD *i; // rcx

  *a4 = 0LL;
  *a3 = 0;
  while ( *a1 == 32 )
    ++a1;
  if ( *a1 != 68 )
    return 3221225485LL;
  v6 = a1 + 1;
  v7 = v6;
  if ( *v6 != 58 )
    return 3221225485LL;
  v8 = v6[1];
  v9 = 4104;
  if ( v8 != 80 )
    v9 = 8;
  v10 = 2LL;
  if ( v8 != 80 )
    v10 = 1LL;
  v11 = sub_1C006C574(&v7[v10]);
  if ( !v11 )
  {
    for ( i = 0LL; *i == 32; ++i )
      ;
    if ( *i )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      *a4 = 0LL;
      *a3 = v9;
    }
  }
  return v11;
}
