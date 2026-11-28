/*
 * XREFs of sub_1804A4ED0 @ 0x1804A4ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_1804A4ED0(__int64 a1, int a2, __int64 a3, int a4)
{
  unsigned int v4; // ebx

  v4 = -2147024809;
  if ( (a2 & 3u) - 1 <= 1 || (a2 & 4) != 0 )
  {
    v4 = 0;
    *(_DWORD *)(a1 + 12) = a2;
    *(_DWORD *)(a1 + 536) = a4;
    if ( a3 )
      sub_180055790((_WORD *)(a1 + 16), 260LL, a3);
    else
      *(_WORD *)(a1 + 16) = 0;
  }
  return v4;
}
