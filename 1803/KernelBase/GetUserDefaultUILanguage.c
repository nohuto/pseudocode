/*
 * XREFs of GetUserDefaultUILanguage @ 0x18001C180
 * Callers:
 *     GetThreadUILanguage @ 0x180010BE0 (GetThreadUILanguage.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     ConvertTimeZoneMuiStrings @ 0x18001B9C4 (ConvertTimeZoneMuiStrings.c)
 *     EnumResourceLanguagesInternal @ 0x180078D04 (EnumResourceLanguagesInternal.c)
 *     GetFallbackDisplayName @ 0x1800AE7C0 (GetFallbackDisplayName.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x1800B6C7C (AltGetSystemDefaultUILanguage.c)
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
