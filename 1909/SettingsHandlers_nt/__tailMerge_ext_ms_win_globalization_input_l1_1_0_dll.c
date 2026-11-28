/*
 * XREFs of __tailMerge_ext_ms_win_globalization_input_l1_1_0_dll @ 0x18001E135
 * Callers:
 *     __imp_load_WGIGetInputMethodTileName @ 0x18001E129 (__imp_load_WGIGetInputMethodTileName.c)
 *     __imp_load_WGIIsImeInputMethod @ 0x18001E25C (__imp_load_WGIIsImeInputMethod.c)
 *     __imp_load_WGIGetDefaultInputMethodForLanguage @ 0x18001E26E (__imp_load_WGIGetDefaultInputMethodForLanguage.c)
 *     __imp_load_WGITransformInputMethodsForLanguage @ 0x18001E280 (__imp_load_WGITransformInputMethodsForLanguage.c)
 *     __imp_load_WGIGetInputMethodDescription @ 0x18001E31D (__imp_load_WGIGetInputMethodDescription.c)
 *     __imp_load_WGIIsTouchEnabledInputMethod @ 0x18001E32F (__imp_load_WGIIsTouchEnabledInputMethod.c)
 *     __imp_load_WGIIsImmersiveInputMethod @ 0x18001E341 (__imp_load_WGIIsImmersiveInputMethod.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800135B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_globalization_input_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_globalization_input_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
