/*
 * XREFs of ConvertDefaultLocale @ 0x180081650
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 */

LCID __stdcall ConvertDefaultLocale(LCID Locale)
{
  __int64 v1; // r8
  LCID *v2; // rax
  LCID v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = Locale;
  v2 = NlsValidateLocale(&v4, 0LL, v1);
  if ( v2 )
    return *v2;
  else
    return v4;
}
