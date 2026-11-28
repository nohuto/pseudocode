/*
 * XREFs of sub_18020F278 @ 0x18020F278
 * Callers:
 *     sub_180210354 @ 0x180210354 (sub_180210354.c)
 *     sub_1802182C0 @ 0x1802182C0 (sub_1802182C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020F278(__int64 a1, __int64 a2, int a3, int a4, int *a5)
{
  int v5; // r10d
  int v6; // r11d
  int v7; // ebx

  v5 = 0;
  if ( *(_WORD *)a1 == *(_WORD *)a2 )
  {
    v6 = 0;
    v7 = 0;
    if ( *(_WORD *)a1 == 19 )
    {
      LOBYTE(v6) = (*(_DWORD *)(a1 + 8) & *(_DWORD *)(a2 + 8)) != 0;
      LOBYTE(v7) = (*(_DWORD *)(a1 + 8) & *(_DWORD *)(a2 + 8)) == *(_DWORD *)(a1 + 8);
    }
    if ( a3 != 3 )
      v6 = v7;
    if ( v6 )
    {
      if ( a4 )
        goto LABEL_11;
      goto LABEL_10;
    }
  }
  if ( a4 )
LABEL_10:
    v5 = 1;
LABEL_11:
  *a5 = v5;
  return 0LL;
}
