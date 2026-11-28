/*
 * XREFs of GetUserDefaultUILanguage @ 0x180012C70
 * Callers:
 *     GetFallbackDisplayName @ 0x180008FB0 (GetFallbackDisplayName.c)
 *     ConvertTimeZoneMuiStrings @ 0x180011FD4 (ConvertTimeZoneMuiStrings.c)
 *     GetThreadUILanguage @ 0x180035330 (GetThreadUILanguage.c)
 *     EnumResourceLanguagesInternal @ 0x18007CBE8 (EnumResourceLanguagesInternal.c)
 *     GetFallbackLanguageName @ 0x1800C4AA4 (GetFallbackLanguageName.c)
 *     GetFallbackRegionDisplayName @ 0x1800C4AE8 (GetFallbackRegionDisplayName.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x1800CE00C (AltGetSystemDefaultUILanguage.c)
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
