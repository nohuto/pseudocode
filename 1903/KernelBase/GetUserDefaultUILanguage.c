/*
 * XREFs of GetUserDefaultUILanguage @ 0x18001A850
 * Callers:
 *     ConvertTimeZoneMuiStrings @ 0x180019AD0 (ConvertTimeZoneMuiStrings.c)
 *     GetThreadUILanguage @ 0x18003A610 (GetThreadUILanguage.c)
 *     GetFallbackDisplayName @ 0x180084AF0 (GetFallbackDisplayName.c)
 *     EnumResourceLanguagesInternal @ 0x180086B88 (EnumResourceLanguagesInternal.c)
 *     GetFallbackLanguageName @ 0x1800C35E4 (GetFallbackLanguageName.c)
 *     GetFallbackRegionDisplayName @ 0x1800C3628 (GetFallbackRegionDisplayName.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x1800CCD88 (AltGetSystemDefaultUILanguage.c)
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
