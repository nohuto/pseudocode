/*
 * XREFs of __tailMerge_winlangdb_dll @ 0x18001B9AE
 * Callers:
 *     __imp_load_EnsureLanguageProfileExists @ 0x18001B9A2 (__imp_load_EnsureLanguageProfileExists.c)
 *     __imp_load_SetUserLanguagesCore @ 0x18001BA2D (__imp_load_SetUserLanguagesCore.c)
 *     __imp_load_SetUserLanguages @ 0x18001BA3F (__imp_load_SetUserLanguages.c)
 *     __imp_load_Bcp47GetNativeName @ 0x18001BA60 (__imp_load_Bcp47GetNativeName.c)
 *     __imp_load_Bcp47GetLocalizedName @ 0x18001BA80 (__imp_load_Bcp47GetLocalizedName.c)
 *     __imp_load_Bcp47GetLocalizedScript @ 0x18001BAA0 (__imp_load_Bcp47GetLocalizedScript.c)
 *     __imp_load_Bcp47GetEnglishName @ 0x18001BAC0 (__imp_load_Bcp47GetEnglishName.c)
 *     __imp_load_LanguagesDatabaseHasChildren @ 0x18001BAD2 (__imp_load_LanguagesDatabaseHasChildren.c)
 *     __imp_load_LanguagesDatabaseGetChildLanguages @ 0x18001BAE4 (__imp_load_LanguagesDatabaseGetChildLanguages.c)
 *     __imp_load_LanguagesDatabaseGetLeafLanguages @ 0x18001BAF6 (__imp_load_LanguagesDatabaseGetLeafLanguages.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800135B0 (__delayLoadHelper2.c)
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
