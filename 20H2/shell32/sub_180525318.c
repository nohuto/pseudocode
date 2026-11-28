/*
 * XREFs of sub_180525318 @ 0x180525318
 * Callers:
 *     sub_180525AC8 @ 0x180525AC8 (sub_180525AC8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_180525318()
{
  unsigned __int16 v0; // bx
  WCHAR LCData[32]; // [rsp+20h] [rbp-58h] BYREF

  v0 = 3076;
  if ( GetLocaleInfoW(0x404u, 8u, LCData, 32) && wcsncmp(LCData, &word_18064C304, 3uLL) )
    return 1028;
  return v0;
}
