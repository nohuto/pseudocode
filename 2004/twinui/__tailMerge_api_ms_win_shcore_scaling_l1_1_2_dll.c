/*
 * XREFs of __tailMerge_api_ms_win_shcore_scaling_l1_1_2_dll @ 0x1800BE3EF
 * Callers:
 *     __imp_load_GetDpiForShellUIComponent @ 0x1800BE3E3 (__imp_load_GetDpiForShellUIComponent.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180086D10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_scaling_l1_1_2_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_scaling_l1_1_2_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
