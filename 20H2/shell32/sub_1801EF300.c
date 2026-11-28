/*
 * XREFs of sub_1801EF300 @ 0x1801EF300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801EF300(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int *v5; // rcx
  __int64 v6; // rdx
  int v7; // eax

  if ( (*(_DWORD *)(a1 + 744) & 0x20000) == 0 && !a2 )
  {
    if ( !a4 )
      return 2147942487LL;
    if ( a3 )
    {
      v5 = (int *)(a4 + 4);
      v6 = a3;
      do
      {
        v7 = 0;
        if ( *(v5 - 1) == 22 )
          v7 = 2;
        *v5 = v7;
        v5 += 2;
        --v6;
      }
      while ( v6 );
    }
  }
  return 2147746052LL;
}
