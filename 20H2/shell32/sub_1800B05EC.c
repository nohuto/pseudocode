/*
 * XREFs of sub_1800B05EC @ 0x1800B05EC
 * Callers:
 *     sub_1800B05E0 @ 0x1800B05E0 (sub_1800B05E0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800B06B0 @ 0x1800B06B0 (sub_1800B06B0.c)
 *     sub_1800B06F8 @ 0x1800B06F8 (sub_1800B06F8.c)
 *     sub_1800B0764 @ 0x1800B0764 (sub_1800B0764.c)
 */

__int64 __fastcall sub_1800B05EC(__int64 a1, const IID *a2, void **a3)
{
  HRESULT v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x98uLL);
  if ( v6 )
    v7 = (void *)sub_1800B0764(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_1800B06F8(v7);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_18059A810, a2, a3);
    sub_1800B06B0(v7);
  }
  return (unsigned int)v5;
}
