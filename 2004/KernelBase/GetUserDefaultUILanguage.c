/*
 * XREFs of GetUserDefaultUILanguage @ 0x180013450
 * Callers:
 *     ConvertTimeZoneMuiStrings @ 0x180014B40 (ConvertTimeZoneMuiStrings.c)
 *     GetThreadUILanguage @ 0x18001AF00 (GetThreadUILanguage.c)
 *     GetLocaleInfoHelper @ 0x18001EE60 (GetLocaleInfoHelper.c)
 *     EnumResourceLanguagesInternal @ 0x18008C88C (EnumResourceLanguagesInternal.c)
 *     GetFallbackDisplayName @ 0x1800CABE0 (GetFallbackDisplayName.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x1800D3F8C (AltGetSystemDefaultUILanguage.c)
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
