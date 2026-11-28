/*
 * XREFs of sub_18043BFF4 @ 0x18043BFF4
 * Callers:
 *     sub_18043BCFC @ 0x18043BCFC (sub_18043BCFC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_18043BFF4(__int64 a1, __int64 a2, _OWORD *a3)
{
  int v5; // ebx

  v5 = sub_180055790((_WORD *)(a1 + 12), 260LL, a2);
  if ( v5 >= 0 && !PathIsRootW((LPCWSTR)(a1 + 12)) )
    *(_OWORD *)(a1 + 544) = *a3;
  return (unsigned int)v5;
}
