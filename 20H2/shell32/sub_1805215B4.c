/*
 * XREFs of sub_1805215B4 @ 0x1805215B4
 * Callers:
 *     sub_18050AE48 @ 0x18050AE48 (sub_18050AE48.c)
 *     sub_18050B364 @ 0x18050B364 (sub_18050B364.c)
 *     sub_180521628 @ 0x180521628 (sub_180521628.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180521560 @ 0x180521560 (sub_180521560.c)
 */

signed int __fastcall sub_1805215B4(char *a1)
{
  signed int result; // eax
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  result = sub_180521560(Dst);
  if ( result >= 0 )
    return sub_180056860(a1, 260LL, (const char *)L"%s\\%s", Dst, L"Microsoft\\User Account Pictures");
  return result;
}
