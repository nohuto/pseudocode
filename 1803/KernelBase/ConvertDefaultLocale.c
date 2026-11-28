/*
 * XREFs of ConvertDefaultLocale @ 0x1800715E0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 */

LCID __stdcall ConvertDefaultLocale(LCID Locale)
{
  __int64 v1; // r8
  __int64 v2; // r9
  LCID *v3; // rax
  LCID v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = Locale;
  v3 = NlsValidateLocale(&v5, 0LL, v1, v2);
  if ( v3 )
    return *v3;
  else
    return v5;
}
