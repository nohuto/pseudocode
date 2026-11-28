/*
 * XREFs of __tailMerge_UxTheme_dll @ 0x1800F0F1E
 * Callers:
 *     __imp_load_OpenThemeData @ 0x1800F0F12 (__imp_load_OpenThemeData.c)
 *     __imp_load_GetThemeInt @ 0x1800F0F97 (__imp_load_GetThemeInt.c)
 *     __imp_load_GetThemeColor @ 0x1800F0FA3 (__imp_load_GetThemeColor.c)
 *     __imp_load_CloseThemeData @ 0x1800F0FAF (__imp_load_CloseThemeData.c)
 *     __imp_load_GetThemeAnimationProperty @ 0x1800F0FBB (__imp_load_GetThemeAnimationProperty.c)
 *     __imp_load_GetThemeAnimationTransform @ 0x1800F0FC7 (__imp_load_GetThemeAnimationTransform.c)
 *     __imp_load_GetThemeTimingFunction @ 0x1800F0FD3 (__imp_load_GetThemeTimingFunction.c)
 *     __imp_load_GetColorFromPreference @ 0x1800F0FDF (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x1800F0FEB (__imp_load_GetUserColorPreference.c)
 *     __imp_load_IsCompositionActive @ 0x1800F0FF7 (__imp_load_IsCompositionActive.c)
 *     __imp_load_GetIsImmersiveColorUsingHighContrast @ 0x1800F1003 (__imp_load_GetIsImmersiveColorUsingHighContrast.c)
 *     __imp_load_RefreshImmersiveColorPolicyState @ 0x1800F100F (__imp_load_RefreshImmersiveColorPolicyState.c)
 *     __imp_load_GetCurrentThemeName @ 0x1800F101B (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_GetThemeFont @ 0x1800F1027 (__imp_load_GetThemeFont.c)
 *     __imp_load_DrawThemeBackground @ 0x1800F1033 (__imp_load_DrawThemeBackground.c)
 *     __imp_load_DrawThemeTextEx @ 0x1800F103F (__imp_load_DrawThemeTextEx.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_UxTheme_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_UxTheme_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
