/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x18010AF80
 * Callers:
 *     __imp_load_CloseThemeData @ 0x18010AF74 (__imp_load_CloseThemeData.c)
 *     __imp_load_DrawThemeBackground @ 0x18010AFFF (__imp_load_DrawThemeBackground.c)
 *     __imp_load_OpenThemeData @ 0x18010B011 (__imp_load_OpenThemeData.c)
 *     __imp_load_DrawThemeParentBackground @ 0x18010B023 (__imp_load_DrawThemeParentBackground.c)
 *     __imp_load_SetPreferredAppMode @ 0x18010B035 (__imp_load_SetPreferredAppMode.c)
 *     __imp_load_AllowDarkModeForWindow @ 0x18010B047 (__imp_load_AllowDarkModeForWindow.c)
 *     __imp_load_IsDarkModeAllowedForApp @ 0x18010B059 (__imp_load_IsDarkModeAllowedForApp.c)
 *     __imp_load_ShouldAppsUseDarkMode @ 0x18010B06B (__imp_load_ShouldAppsUseDarkMode.c)
 *     __imp_load_GetIsImmersiveColorUsingHighContrast @ 0x18010B07D (__imp_load_GetIsImmersiveColorUsingHighContrast.c)
 *     __imp_load_RefreshImmersiveColorPolicyState @ 0x18010B08F (__imp_load_RefreshImmersiveColorPolicyState.c)
 *     __imp_load_GetThemeMetric @ 0x18010B0A1 (__imp_load_GetThemeMetric.c)
 *     __imp_load_GetThemePartSize @ 0x18010B0B3 (__imp_load_GetThemePartSize.c)
 *     __imp_load_GetThemeBackgroundContentRect @ 0x18010B0C5 (__imp_load_GetThemeBackgroundContentRect.c)
 *     __imp_load_GetThemeTextExtent @ 0x18010B0D7 (__imp_load_GetThemeTextExtent.c)
 *     __imp_load_GetThemePosition @ 0x18010B0E9 (__imp_load_GetThemePosition.c)
 *     __imp_load_DrawThemeTextEx @ 0x18010B0FB (__imp_load_DrawThemeTextEx.c)
 *     __imp_load_GetThemeBackgroundExtent @ 0x18010B10D (__imp_load_GetThemeBackgroundExtent.c)
 *     __imp_load_DrawThemeText @ 0x18010B11F (__imp_load_DrawThemeText.c)
 *     __imp_load_IsAppThemed @ 0x18010B131 (__imp_load_IsAppThemed.c)
 *     __imp_load_IsThemeActive @ 0x18010B143 (__imp_load_IsThemeActive.c)
 *     __imp_load_GetThemeColor @ 0x18010B155 (__imp_load_GetThemeColor.c)
 *     __imp_load_DrawThemeBackgroundEx @ 0x18010B167 (__imp_load_DrawThemeBackgroundEx.c)
 *     __imp_load_SetWindowTheme @ 0x18010B179 (__imp_load_SetWindowTheme.c)
 *     __imp_load_EnableThemeDialogTexture @ 0x18010B18B (__imp_load_EnableThemeDialogTexture.c)
 *     __imp_load_BufferedPaintInit @ 0x18010B19D (__imp_load_BufferedPaintInit.c)
 *     __imp_load_BufferedPaintUnInit @ 0x18010B1AF (__imp_load_BufferedPaintUnInit.c)
 *     __imp_load_BeginBufferedPaint @ 0x18010B1C1 (__imp_load_BeginBufferedPaint.c)
 *     __imp_load_EndBufferedPaint @ 0x18010B1D3 (__imp_load_EndBufferedPaint.c)
 *     __imp_load_GetThemeFont @ 0x18010B1E5 (__imp_load_GetThemeFont.c)
 *     __imp_load_GetWindowTheme @ 0x18010B1F7 (__imp_load_GetWindowTheme.c)
 *     __imp_load_GetThemeMargins @ 0x18010B209 (__imp_load_GetThemeMargins.c)
 *     __imp_load_GetThemeAppProperties @ 0x18010B21B (__imp_load_GetThemeAppProperties.c)
 *     __imp_load_GetCurrentThemeName @ 0x18010B22D (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_GetColorFromPreference @ 0x18010B23F (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x18010B251 (__imp_load_GetUserColorPreference.c)
 *     __imp_load_SetUserColorPreference @ 0x18010B263 (__imp_load_SetUserColorPreference.c)
 *     __imp_load_GetDefaultColorPreference @ 0x18010B275 (__imp_load_GetDefaultColorPreference.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180094230 (__delayLoadHelper2.c)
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
