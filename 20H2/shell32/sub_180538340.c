/*
 * XREFs of sub_180538340 @ 0x180538340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1805374B8 @ 0x1805374B8 (sub_1805374B8.c)
 *     sub_180537E50 @ 0x180537E50 (sub_180537E50.c)
 */

__int64 __fastcall sub_180538340(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x58uLL);
  if ( v6 )
    v7 = (void *)sub_1805374B8((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AF9A0, a2, a3);
    sub_180537E50((__int64)v7);
  }
  return v5;
}
