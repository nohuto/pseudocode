/*
 * XREFs of GetCHTLangauge @ 0x180485230
 * Callers:
 *     LoadMUILibraryW @ 0x180485920 (LoadMUILibraryW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 GetCHTLangauge()
{
  unsigned __int16 v0; // bx
  WCHAR LCData[32]; // [rsp+20h] [rbp-58h] BYREF

  v0 = 3076;
  if ( GetLocaleInfoW(0x404u, 8u, LCData, 32) && wcsncmp(LCData, &word_1805A22A4, 3uLL) )
    return 1028;
  return v0;
}
