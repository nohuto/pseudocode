/*
 * XREFs of sub_1804DEEC8 @ 0x1804DEEC8
 * Callers:
 *     sub_1804DFAAC @ 0x1804DFAAC (sub_1804DFAAC.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1804DF848 @ 0x1804DF848 (sub_1804DF848.c)
 */

__int64 __fastcall sub_1804DEEC8(int **a1)
{
  __int64 v1; // rbx
  unsigned int v3; // esi
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rbp

  v1 = 0LL;
  if ( *a1 )
    v3 = **a1;
  else
    v3 = 0;
  v4 = 0;
  if ( v3 )
  {
    while ( 1 )
    {
      v5 = sub_1800A7B40(*a1, v4);
      v6 = v5;
      if ( v5 )
      {
        if ( (unsigned __int8)sub_1804DF848(v5) )
          break;
      }
      if ( ++v4 >= v3 )
        return v1;
    }
    return v6;
  }
  return v1;
}
