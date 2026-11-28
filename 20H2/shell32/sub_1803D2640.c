/*
 * XREFs of sub_1803D2640 @ 0x1803D2640
 * Callers:
 *     sub_1803D89A0 @ 0x1803D89A0 (sub_1803D89A0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1803D1770 @ 0x1803D1770 (sub_1803D1770.c)
 *     sub_1803D2AD0 @ 0x1803D2AD0 (sub_1803D2AD0.c)
 */

__int64 __fastcall sub_1803D2640(__int64 a1)
{
  void **v1; // rsi
  unsigned int v2; // edi
  LPVOID v3; // rax
  void *v4; // rbx

  v1 = (void **)(a1 + 80);
  sub_1800444F8((__int64 *)(a1 + 80));
  *v1 = 0LL;
  v2 = -2147024882;
  v3 = sub_180040F50(0x2320uLL);
  if ( v3 )
    v4 = (void *)sub_1803D1770((__int64)v3);
  else
    v4 = 0LL;
  if ( v4 )
  {
    v2 = QISearch(v4, &stru_1805AE530, &stru_18060F908, v1);
    sub_1803D2AD0(v4);
  }
  return v2;
}
