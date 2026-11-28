/*
 * XREFs of sub_180021464 @ 0x180021464
 * Callers:
 *     sub_18001BDD8 @ 0x18001BDD8 (sub_18001BDD8.c)
 *     SHELL32_203 @ 0x180218650 (SHELL32_203.c)
 *     sub_1802B509C @ 0x1802B509C (sub_1802B509C.c)
 *     sub_180317820 @ 0x180317820 (sub_180317820.c)
 *     sub_1803182B8 @ 0x1803182B8 (sub_1803182B8.c)
 *     sub_18031883C @ 0x18031883C (sub_18031883C.c)
 *     sub_180319310 @ 0x180319310 (sub_180319310.c)
 *     sub_18038608C @ 0x18038608C (sub_18038608C.c)
 *     sub_18038628C @ 0x18038628C (sub_18038628C.c)
 *     sub_1803D4204 @ 0x1803D4204 (sub_1803D4204.c)
 *     sub_1803D7704 @ 0x1803D7704 (sub_1803D7704.c)
 *     sub_1803D7AE8 @ 0x1803D7AE8 (sub_1803D7AE8.c)
 *     sub_1803EA130 @ 0x1803EA130 (sub_1803EA130.c)
 *     sub_1803ECA98 @ 0x1803ECA98 (sub_1803ECA98.c)
 *     sub_1803EF6F4 @ 0x1803EF6F4 (sub_1803EF6F4.c)
 *     sub_18040EB34 @ 0x18040EB34 (sub_18040EB34.c)
 *     sub_180432A30 @ 0x180432A30 (sub_180432A30.c)
 *     sub_18046633C @ 0x18046633C (sub_18046633C.c)
 * Callees:
 *     sub_180021544 @ 0x180021544 (sub_180021544.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

WCHAR *__fastcall sub_180021464(__int64 a1, WCHAR *a2, unsigned int a3)
{
  __int64 cchNumber; // rsi
  NUMBERFMTW Format; // [rsp+30h] [rbp-59h] BYREF
  WCHAR LCData[12]; // [rsp+58h] [rbp-31h] BYREF
  WCHAR Value[40]; // [rsp+70h] [rbp-19h] BYREF

  *(_QWORD *)&Format.NumDigits = 0LL;
  *(&Format.Grouping + 1) = 0;
  *(_QWORD *)&Format.NegativeOrder = 0LL;
  cchNumber = a3;
  Format.Grouping = sub_180021544();
  Format.lpThousandSep = LCData;
  Format.lpDecimalSep = LCData;
  GetLocaleInfoW(0x400u, 0xFu, LCData, 5);
  sub_180056860(Value, 40LL, L"%I64d", a1);
  if ( !GetNumberFormatW(0x400u, 0, Value, &Format, a2, cchNumber) )
    sub_180055790(a2, cchNumber, Value);
  return a2;
}
