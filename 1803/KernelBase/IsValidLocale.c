/*
 * XREFs of IsValidLocale @ 0x1800624E0
 * Callers:
 *     Internal_EnumSystemLocales @ 0x18000FF80 (Internal_EnumSystemLocales.c)
 * Callees:
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 */

BOOL __stdcall IsValidLocale(LCID Locale, DWORD dwFlags)
{
  __int64 v2; // r8
  __int64 v3; // r9
  LCID v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = Locale;
  LOBYTE(v2) = ((unsigned __int8)dwFlags & (unsigned __int8)(dwFlags - 1) & 3) == 0;
  if ( ((unsigned __int8)v2 & ((dwFlags & 0xFFFFFFFC) == 0)) != 0 )
  {
    if ( (Locale & 0xFFF00000) == 0
      && ((Locale & 0xFC00) != 0 || (Locale & 0x3FF) == 0x7F)
      && ((Locale & 0xFFFFF3FF) != 0 || Locale == 3072) )
    {
      return NlsValidateLocale(&v5, 0LL, v2, v3) != 0LL;
    }
    return 0;
  }
  return dwFlags == 57 && (Locale == 1025 || Locale == 1037);
}
