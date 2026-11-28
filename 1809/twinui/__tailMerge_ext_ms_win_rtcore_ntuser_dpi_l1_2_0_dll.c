/*
 * XREFs of __tailMerge_ext_ms_win_rtcore_ntuser_dpi_l1_2_0_dll @ 0x1800A023C
 * Callers:
 *     __imp_load_SetThreadDpiAwarenessContext @ 0x1800A0230 (__imp_load_SetThreadDpiAwarenessContext.c)
 *     __imp_load_GetDpiForSystem @ 0x1800A02BB (__imp_load_GetDpiForSystem.c)
 *     __imp_load_GetWindowDpiAwarenessContext @ 0x1800A02CD (__imp_load_GetWindowDpiAwarenessContext.c)
 *     __imp_load_AreDpiAwarenessContextsEqual @ 0x1800A02DF (__imp_load_AreDpiAwarenessContextsEqual.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180081AE0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_rtcore_ntuser_dpi_l1_2_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_rtcore_ntuser_dpi_l1_2_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
