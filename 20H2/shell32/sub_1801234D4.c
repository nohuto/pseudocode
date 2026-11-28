/*
 * XREFs of sub_1801234D4 @ 0x1801234D4
 * Callers:
 *     sub_180122070 @ 0x180122070 (sub_180122070.c)
 *     sub_180124EE0 @ 0x180124EE0 (sub_180124EE0.c)
 *     sub_180125280 @ 0x180125280 (sub_180125280.c)
 *     sub_180125474 @ 0x180125474 (sub_180125474.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801234D4(char *a1, char *a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int16 v4; // r9
  signed __int64 v5; // rcx
  bool v6; // cc
  unsigned __int16 v7; // r9

  result = 0LL;
  if ( a3 )
  {
    v4 = *(_WORD *)a1;
    if ( *(_WORD *)a1 < *(_WORD *)a2 )
    {
      return 0xFFFFFFFFLL;
    }
    else
    {
      v5 = a1 - a2;
      v6 = v4 <= *(_WORD *)a2;
      while ( v6 )
      {
        if ( a3 == 1 )
          return result;
        a2 += 2;
        --a3;
        v7 = *(_WORD *)&a2[v5];
        v6 = v7 <= *(_WORD *)a2;
        if ( v7 < *(_WORD *)a2 )
          return 0xFFFFFFFFLL;
      }
      return 1LL;
    }
  }
  return result;
}
