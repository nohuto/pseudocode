/*
 * XREFs of GetUserDefaultUILanguage @ 0x180013380
 * Callers:
 *     ConvertTimeZoneMuiStrings @ 0x180014A50 (ConvertTimeZoneMuiStrings.c)
 *     GetThreadUILanguage @ 0x18001AE10 (GetThreadUILanguage.c)
 *     GetLocaleInfoHelper @ 0x18001EA60 (GetLocaleInfoHelper.c)
 *     EnumResourceLanguagesInternal @ 0x18008C29C (EnumResourceLanguagesInternal.c)
 *     GetFallbackDisplayName @ 0x1800CABC0 (GetFallbackDisplayName.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x1800D3F6C (AltGetSystemDefaultUILanguage.c)
 */

LANGID __stdcall GetUserDefaultUILanguage()
{
  LANGID result; // ax
  LANGID v1; // [rsp+30h] [rbp+8h] BYREF

  if ( !(unsigned int)RtlpQueryDefaultUILanguage(&v1, 0LL) )
    return v1;
  result = AltGetSystemDefaultUILanguage();
  if ( !result )
    return 1033;
  return result;
}
