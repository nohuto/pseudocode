/*
 * XREFs of sub_1802A7B20 @ 0x1802A7B20
 * Callers:
 *     sub_1802A6730 @ 0x1802A6730 (sub_1802A6730.c)
 * Callees:
 *     sub_1800185DC @ 0x1800185DC (sub_1800185DC.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802A7450 @ 0x1802A7450 (sub_1802A7450.c)
 */

__int64 __fastcall sub_1802A7B20(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x48uLL);
  if ( v6 )
    v7 = (void *)sub_1800185DC((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AD230, a2, a3);
    sub_1802A7450((volatile signed __int32 *)v7);
  }
  return v5;
}
