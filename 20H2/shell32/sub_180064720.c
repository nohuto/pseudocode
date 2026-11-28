/*
 * XREFs of sub_180064720 @ 0x180064720
 * Callers:
 *     sub_180064630 @ 0x180064630 (sub_180064630.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1801067DC @ 0x1801067DC (sub_1801067DC.c)
 */

__int64 __fastcall sub_180064720(int **a1, __int64 a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  __int64 v7; // rax

  if ( *a1 )
    v4 = **a1;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v7 = sub_1800A0920(*a1, v5);
    if ( !(unsigned int)sub_1801067DC(a2, v7, 0LL) )
      break;
    if ( (int)++v5 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
