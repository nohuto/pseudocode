/*
 * XREFs of sub_18046C958 @ 0x18046C958
 * Callers:
 *     sub_18046FFC4 @ 0x18046FFC4 (sub_18046FFC4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046C958(__int64 a1, int a2, int a3, _DWORD *a4, _DWORD *a5)
{
  unsigned int v5; // r10d
  int v6; // ebx
  int v7; // eax

  *a4 = 0;
  v5 = -2147024809;
  *a5 = 0;
  v6 = *(_DWORD *)(a1 + 412);
  if ( a2 == v6 )
  {
    *a4 = v6 + a3;
    v7 = *(_DWORD *)(a1 + 408);
LABEL_5:
    v5 = 0;
    *a5 = v7 - a3;
    return v5;
  }
  if ( a2 + a3 == v6 + *(_DWORD *)(a1 + 408) )
  {
    *a4 = v6;
    v7 = *(_DWORD *)(a1 + 408);
    goto LABEL_5;
  }
  return v5;
}
