/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x180112666
 * Callers:
 *     __imp_load_CloseThemeData @ 0x18011265A (__imp_load_CloseThemeData.c)
 *     __imp_load_DrawThemeBackground @ 0x1801126E5 (__imp_load_DrawThemeBackground.c)
 *     __imp_load_OpenThemeData @ 0x1801126F7 (__imp_load_OpenThemeData.c)
 *     __imp_load_DrawThemeParentBackground @ 0x180112709 (__imp_load_DrawThemeParentBackground.c)
 *     __imp_load_AllowDarkModeForWindow @ 0x18011271B (__imp_load_AllowDarkModeForWindow.c)
 *     __imp_load_AllowDarkModeForApp @ 0x18011272D (__imp_load_AllowDarkModeForApp.c)
 *     __imp_load_ShouldAppsUseDarkMode @ 0x18011273F (__imp_load_ShouldAppsUseDarkMode.c)
 *     __imp_load_GetIsImmersiveColorUsingHighContrast @ 0x180112751 (__imp_load_GetIsImmersiveColorUsingHighContrast.c)
 *     __imp_load_RefreshImmersiveColorPolicyState @ 0x180112763 (__imp_load_RefreshImmersiveColorPolicyState.c)
 *     __imp_load_GetThemeMetric @ 0x180112775 (__imp_load_GetThemeMetric.c)
 *     __imp_load_GetThemePartSize @ 0x180112787 (__imp_load_GetThemePartSize.c)
 *     __imp_load_GetThemeBackgroundContentRect @ 0x180112799 (__imp_load_GetThemeBackgroundContentRect.c)
 *     __imp_load_GetThemeTextExtent @ 0x1801127AB (__imp_load_GetThemeTextExtent.c)
 *     __imp_load_GetThemePosition @ 0x1801127BD (__imp_load_GetThemePosition.c)
 *     __imp_load_DrawThemeTextEx @ 0x1801127CF (__imp_load_DrawThemeTextEx.c)
 *     __imp_load_GetThemeBackgroundExtent @ 0x1801127E1 (__imp_load_GetThemeBackgroundExtent.c)
 *     __imp_load_DrawThemeText @ 0x1801127F3 (__imp_load_DrawThemeText.c)
 *     __imp_load_IsAppThemed @ 0x180112805 (__imp_load_IsAppThemed.c)
 *     __imp_load_IsThemeActive @ 0x180112817 (__imp_load_IsThemeActive.c)
 *     __imp_load_GetThemeColor @ 0x180112829 (__imp_load_GetThemeColor.c)
 *     __imp_load_DrawThemeBackgroundEx @ 0x18011283B (__imp_load_DrawThemeBackgroundEx.c)
 *     __imp_load_SetWindowTheme @ 0x18011284D (__imp_load_SetWindowTheme.c)
 *     __imp_load_EnableThemeDialogTexture @ 0x18011285F (__imp_load_EnableThemeDialogTexture.c)
 *     __imp_load_BufferedPaintInit @ 0x180112871 (__imp_load_BufferedPaintInit.c)
 *     __imp_load_BufferedPaintUnInit @ 0x180112883 (__imp_load_BufferedPaintUnInit.c)
 *     __imp_load_BeginBufferedPaint @ 0x180112895 (__imp_load_BeginBufferedPaint.c)
 *     __imp_load_EndBufferedPaint @ 0x1801128A7 (__imp_load_EndBufferedPaint.c)
 *     __imp_load_GetThemeFont @ 0x1801128B9 (__imp_load_GetThemeFont.c)
 *     __imp_load_GetWindowTheme @ 0x1801128CB (__imp_load_GetWindowTheme.c)
 *     __imp_load_GetThemeMargins @ 0x1801128DD (__imp_load_GetThemeMargins.c)
 *     __imp_load_GetThemeAppProperties @ 0x1801128EF (__imp_load_GetThemeAppProperties.c)
 *     __imp_load_GetCurrentThemeName @ 0x180112901 (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_GetColorFromPreference @ 0x180112913 (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x180112925 (__imp_load_GetUserColorPreference.c)
 *     __imp_load_SetUserColorPreference @ 0x180112937 (__imp_load_SetUserColorPreference.c)
 *     __imp_load_GetDefaultColorPreference @ 0x180112949 (__imp_load_GetDefaultColorPreference.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B20F0 (__delayLoadHelper2.c)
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
