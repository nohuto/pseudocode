/*
 * XREFs of GetUserDefaultUILanguage @ 0x18001A840
 * Callers:
 *     ConvertTimeZoneMuiStrings @ 0x180019AC0 (ConvertTimeZoneMuiStrings.c)
 *     GetThreadUILanguage @ 0x18003A7F0 (GetThreadUILanguage.c)
 *     GetFallbackDisplayName @ 0x1800853D0 (GetFallbackDisplayName.c)
 *     EnumResourceLanguagesInternal @ 0x180087468 (EnumResourceLanguagesInternal.c)
 *     GetFallbackLanguageName @ 0x1800C30C4 (GetFallbackLanguageName.c)
 *     GetFallbackRegionDisplayName @ 0x1800C3108 (GetFallbackRegionDisplayName.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x1800CC868 (AltGetSystemDefaultUILanguage.c)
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
