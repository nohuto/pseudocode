/*
 * XREFs of sub_1803D89A0 @ 0x1803D89A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1803D16E4 @ 0x1803D16E4 (sub_1803D16E4.c)
 *     sub_1803D2640 @ 0x1803D2640 (sub_1803D2640.c)
 *     sub_1803D2AA0 @ 0x1803D2AA0 (sub_1803D2AA0.c)
 */

__int64 __fastcall sub_1803D89A0(__int64 a1, const IID *a2, void **a3)
{
  int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x138uLL);
  if ( v6 )
    v7 = (void *)sub_1803D16E4((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_1803D2640((__int64)v7);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_1805AE550, a2, a3);
    sub_1803D2AA0((__int64)v7);
  }
  return (unsigned int)v5;
}
