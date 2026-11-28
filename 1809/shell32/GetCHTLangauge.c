/*
 * XREFs of GetCHTLangauge @ 0x1804FA69C
 * Callers:
 *     LoadMUILibraryW @ 0x1804FAE3C (LoadMUILibraryW.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 GetCHTLangauge()
{
  unsigned __int16 v0; // bx
  WCHAR LCData[32]; // [rsp+20h] [rbp-58h] BYREF

  v0 = 3076;
  if ( GetLocaleInfoW(0x404u, 8u, LCData, 32) && wcsncmp(LCData, &word_18061D798, 3uLL) )
    return 1028;
  return v0;
}
