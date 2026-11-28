/*
 * XREFs of IsValidLocale @ 0x180072530
 * Callers:
 *     Internal_EnumSystemLocales @ 0x1800372F0 (Internal_EnumSystemLocales.c)
 * Callees:
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 */

BOOL __stdcall IsValidLocale(LCID Locale, DWORD dwFlags)
{
  __int64 v2; // r8
  LCID v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = Locale;
  LOBYTE(v2) = ((unsigned __int8)dwFlags & (unsigned __int8)(dwFlags - 1) & 3) == 0;
  if ( ((unsigned __int8)v2 & ((dwFlags & 0xFFFFFFFC) == 0)) != 0 )
  {
    if ( (Locale & 0xFFF00000) == 0
      && ((Locale & 0xFC00) != 0 || (Locale & 0x3FF) == 0x7F)
      && ((Locale & 0xFFFFF3FF) != 0 || Locale == 3072)
      && NlsValidateLocale(&v4, 0LL, v2) )
    {
      return 1;
    }
  }
  else if ( dwFlags == 57 && (Locale == 1025 || Locale == 1037) )
  {
    return 1;
  }
  return 0;
}
