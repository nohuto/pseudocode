/*
 * XREFs of ?GetSystemPreferredLocale@@YAKXZ @ 0x180317AE8
 * Callers:
 *     ?GetSystemNormalization@@YAKXZ @ 0x1803179FC (-GetSystemNormalization@@YAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

unsigned int __fastcall GetSystemPreferredLocale()
{
  unsigned int result; // eax
  unsigned int cchLangNames; // [rsp+20h] [rbp-2D8h] BYREF
  unsigned int cLanguages[3]; // [rsp+24h] [rbp-2D4h] BYREF
  WCHAR szFullLocaleName[88]; // [rsp+30h] [rbp-2C8h] BYREF
  wchar_t szLangNames[256]; // [rsp+E0h] [rbp-218h] BYREF

  cchLangNames = 256;
  if ( !GetSystemPreferredUILanguages(8u, cLanguages, szLangNames, &cchLangNames)
    || !cLanguages[0]
    || ResolveLocaleName(szLangNames, szFullLocaleName, 85) <= 0 )
  {
    return GetSystemDefaultLCID();
  }
  result = LocaleNameToLCID(szFullLocaleName, 0);
  if ( result == 4096 )
    return 127;
  if ( !result )
    return GetSystemDefaultLCID();
  return result;
}
