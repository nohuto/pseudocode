/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x180117F44
 * Callers:
 *     __imp_load_CloseThemeData @ 0x180117F38 (__imp_load_CloseThemeData.c)
 *     __imp_load_DrawThemeBackground @ 0x180117FC3 (__imp_load_DrawThemeBackground.c)
 *     __imp_load_OpenThemeData @ 0x180117FD5 (__imp_load_OpenThemeData.c)
 *     __imp_load_DrawThemeParentBackground @ 0x180117FE7 (__imp_load_DrawThemeParentBackground.c)
 *     __imp_load_SetPreferredAppMode @ 0x180117FF9 (__imp_load_SetPreferredAppMode.c)
 *     __imp_load_AllowDarkModeForWindow @ 0x18011800B (__imp_load_AllowDarkModeForWindow.c)
 *     __imp_load_IsDarkModeAllowedForApp @ 0x18011801D (__imp_load_IsDarkModeAllowedForApp.c)
 *     __imp_load_ShouldAppsUseDarkMode @ 0x18011802F (__imp_load_ShouldAppsUseDarkMode.c)
 *     __imp_load_GetIsImmersiveColorUsingHighContrast @ 0x180118041 (__imp_load_GetIsImmersiveColorUsingHighContrast.c)
 *     __imp_load_RefreshImmersiveColorPolicyState @ 0x180118053 (__imp_load_RefreshImmersiveColorPolicyState.c)
 *     __imp_load_GetThemeMetric @ 0x180118065 (__imp_load_GetThemeMetric.c)
 *     __imp_load_GetThemePartSize @ 0x180118077 (__imp_load_GetThemePartSize.c)
 *     __imp_load_GetThemeBackgroundContentRect @ 0x180118089 (__imp_load_GetThemeBackgroundContentRect.c)
 *     __imp_load_GetThemeTextExtent @ 0x18011809B (__imp_load_GetThemeTextExtent.c)
 *     __imp_load_GetThemePosition @ 0x1801180AD (__imp_load_GetThemePosition.c)
 *     __imp_load_DrawThemeTextEx @ 0x1801180BF (__imp_load_DrawThemeTextEx.c)
 *     __imp_load_GetThemeBackgroundExtent @ 0x1801180D1 (__imp_load_GetThemeBackgroundExtent.c)
 *     __imp_load_DrawThemeText @ 0x1801180E3 (__imp_load_DrawThemeText.c)
 *     __imp_load_IsAppThemed @ 0x1801180F5 (__imp_load_IsAppThemed.c)
 *     __imp_load_IsThemeActive @ 0x180118107 (__imp_load_IsThemeActive.c)
 *     __imp_load_GetThemeColor @ 0x180118119 (__imp_load_GetThemeColor.c)
 *     __imp_load_DrawThemeBackgroundEx @ 0x18011812B (__imp_load_DrawThemeBackgroundEx.c)
 *     __imp_load_SetWindowTheme @ 0x18011813D (__imp_load_SetWindowTheme.c)
 *     __imp_load_EnableThemeDialogTexture @ 0x18011814F (__imp_load_EnableThemeDialogTexture.c)
 *     __imp_load_BufferedPaintInit @ 0x180118161 (__imp_load_BufferedPaintInit.c)
 *     __imp_load_BufferedPaintUnInit @ 0x180118173 (__imp_load_BufferedPaintUnInit.c)
 *     __imp_load_BeginBufferedPaint @ 0x180118185 (__imp_load_BeginBufferedPaint.c)
 *     __imp_load_EndBufferedPaint @ 0x180118197 (__imp_load_EndBufferedPaint.c)
 *     __imp_load_GetThemeFont @ 0x1801181A9 (__imp_load_GetThemeFont.c)
 *     __imp_load_GetWindowTheme @ 0x1801181BB (__imp_load_GetWindowTheme.c)
 *     __imp_load_GetThemeMargins @ 0x1801181CD (__imp_load_GetThemeMargins.c)
 *     __imp_load_GetThemeAppProperties @ 0x1801181DF (__imp_load_GetThemeAppProperties.c)
 *     __imp_load_GetCurrentThemeName @ 0x1801181F1 (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_GetColorFromPreference @ 0x180118203 (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x180118215 (__imp_load_GetUserColorPreference.c)
 *     __imp_load_SetUserColorPreference @ 0x180118227 (__imp_load_SetUserColorPreference.c)
 *     __imp_load_GetDefaultColorPreference @ 0x180118239 (__imp_load_GetDefaultColorPreference.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18009C2E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_uxtheme_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_UxTheme_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
