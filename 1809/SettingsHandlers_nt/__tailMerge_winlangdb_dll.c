/*
 * XREFs of __tailMerge_winlangdb_dll @ 0x18001B4DC
 * Callers:
 *     __imp_load_GetInputMethodTileName @ 0x18001B4D0 (__imp_load_GetInputMethodTileName.c)
 *     __imp_load_IsImeInputMethod @ 0x18001B55B (__imp_load_IsImeInputMethod.c)
 *     __imp_load_EnsureLanguageProfileExists @ 0x18001B56D (__imp_load_EnsureLanguageProfileExists.c)
 *     __imp_load_GetDefaultInputMethodForLanguage @ 0x18001B57F (__imp_load_GetDefaultInputMethodForLanguage.c)
 *     __imp_load_TransformInputMethodsForLanguage @ 0x18001B591 (__imp_load_TransformInputMethodsForLanguage.c)
 *     __imp_load_SetUserLanguages @ 0x18001B5A3 (__imp_load_SetUserLanguages.c)
 *     __imp_load_Bcp47GetNativeName @ 0x18001B5C0 (__imp_load_Bcp47GetNativeName.c)
 *     __imp_load_Bcp47GetLocalizedName @ 0x18001B5E0 (__imp_load_Bcp47GetLocalizedName.c)
 *     __imp_load_Bcp47GetLocalizedScript @ 0x18001B600 (__imp_load_Bcp47GetLocalizedScript.c)
 *     __imp_load_Bcp47GetEnglishName @ 0x18001B620 (__imp_load_Bcp47GetEnglishName.c)
 *     __imp_load_LanguagesDatabaseHasChildren @ 0x18001B632 (__imp_load_LanguagesDatabaseHasChildren.c)
 *     __imp_load_GetCompatibleInputMethodsForLanguage @ 0x18001B644 (__imp_load_GetCompatibleInputMethodsForLanguage.c)
 *     __imp_load_GetInputMethodDescription @ 0x18001B660 (__imp_load_GetInputMethodDescription.c)
 *     __imp_load_IsTouchEnabledInputMethod @ 0x18001B672 (__imp_load_IsTouchEnabledInputMethod.c)
 *     __imp_load_IsImmersiveInputMethod @ 0x18001B684 (__imp_load_IsImmersiveInputMethod.c)
 *     __imp_load_LanguagesDatabaseGetChildLanguages @ 0x18001B696 (__imp_load_LanguagesDatabaseGetChildLanguages.c)
 *     __imp_load_LanguagesDatabaseGetLeafLanguages @ 0x18001B6A8 (__imp_load_LanguagesDatabaseGetLeafLanguages.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180013170 (__delayLoadHelper2.c)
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
