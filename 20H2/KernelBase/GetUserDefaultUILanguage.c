/*
 * XREFs of GetUserDefaultUILanguage @ 0x18005FEF0
 * Callers:
 *     GetThreadUILanguage @ 0x18001C570 (GetThreadUILanguage.c)
 *     GetLocaleInfoHelper @ 0x1800204D0 (GetLocaleInfoHelper.c)
 *     ConvertTimeZoneMuiStrings @ 0x18005EE40 (ConvertTimeZoneMuiStrings.c)
 *     EnumResourceLanguagesInternal @ 0x1800938AC (EnumResourceLanguagesInternal.c)
 *     GetFallbackDisplayName @ 0x1800ED520 (GetFallbackDisplayName.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x1800F68CC (AltGetSystemDefaultUILanguage.c)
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
