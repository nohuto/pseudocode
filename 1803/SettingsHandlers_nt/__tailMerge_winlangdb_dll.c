/*
 * XREFs of __tailMerge_winlangdb_dll @ 0x18001A83C
 * Callers:
 *     __imp_load_GetInputMethodTileName @ 0x18001A830 (__imp_load_GetInputMethodTileName.c)
 *     __imp_load_LanguagesDatabaseGetLeafLanguages @ 0x18001A8B5 (__imp_load_LanguagesDatabaseGetLeafLanguages.c)
 *     __imp_load_GetInputMethodDescription @ 0x18001A8D0 (__imp_load_GetInputMethodDescription.c)
 *     __imp_load_IsImeInputMethod @ 0x18001A8DC (__imp_load_IsImeInputMethod.c)
 *     __imp_load_SetUserLanguages @ 0x18001A8E8 (__imp_load_SetUserLanguages.c)
 *     __imp_load_TransformInputMethodsForLanguage @ 0x18001A8F4 (__imp_load_TransformInputMethodsForLanguage.c)
 *     __imp_load_Bcp47GetNativeName @ 0x18001A900 (__imp_load_Bcp47GetNativeName.c)
 *     __imp_load_Bcp47GetLocalizedName @ 0x18001A910 (__imp_load_Bcp47GetLocalizedName.c)
 *     __imp_load_Bcp47GetLocalizedScript @ 0x18001A920 (__imp_load_Bcp47GetLocalizedScript.c)
 *     __imp_load_Bcp47GetEnglishName @ 0x18001A930 (__imp_load_Bcp47GetEnglishName.c)
 *     __imp_load_LanguagesDatabaseHasChildren @ 0x18001A93C (__imp_load_LanguagesDatabaseHasChildren.c)
 *     __imp_load_EnsureLanguageProfileExists @ 0x18001A948 (__imp_load_EnsureLanguageProfileExists.c)
 *     __imp_load_GetCompatibleInputMethodsForLanguage @ 0x18001A954 (__imp_load_GetCompatibleInputMethodsForLanguage.c)
 *     __imp_load_IsTouchEnabledInputMethod @ 0x18001A960 (__imp_load_IsTouchEnabledInputMethod.c)
 *     __imp_load_IsImmersiveInputMethod @ 0x18001A96C (__imp_load_IsImmersiveInputMethod.c)
 *     __imp_load_LanguagesDatabaseGetChildLanguages @ 0x18001A978 (__imp_load_LanguagesDatabaseGetChildLanguages.c)
 *     __imp_load_GetDefaultInputMethodForLanguage @ 0x18001A990 (__imp_load_GetDefaultInputMethodForLanguage.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180013070 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_winlangdb_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_WinLangdb_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
