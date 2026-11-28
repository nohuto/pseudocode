/*
 * XREFs of sub_180568850 @ 0x180568850
 * Callers:
 *     sub_180567110 @ 0x180567110 (sub_180567110.c)
 *     sub_1805672B0 @ 0x1805672B0 (sub_1805672B0.c)
 *     sub_180567680 @ 0x180567680 (sub_180567680.c)
 *     sub_180567880 @ 0x180567880 (sub_180567880.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHELL32_901 @ 0x1804AEB60 (SHELL32_901.c)
 */

signed int __fastcall sub_180568850(_WORD *a1)
{
  signed int result; // eax
  _BYTE v3[518]; // [rsp+20h] [rbp-228h] BYREF
  __int16 v4; // [rsp+226h] [rbp-22h]

  result = SHELL32_901(5, (LPARAM)v3);
  if ( result >= 0 )
  {
    v4 = 0;
    return sub_180055790(a1, 260LL, (__int64)v3);
  }
  return result;
}
