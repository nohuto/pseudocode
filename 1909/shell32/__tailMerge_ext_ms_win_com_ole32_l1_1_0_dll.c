/*
 * XREFs of __tailMerge_ext_ms_win_com_ole32_l1_1_0_dll @ 0x18010A67D
 * Callers:
 *     __imp_load_GetRunningObjectTable @ 0x18010A671 (__imp_load_GetRunningObjectTable.c)
 *     __imp_load_OleInitialize @ 0x18010A799 (__imp_load_OleInitialize.c)
 *     __imp_load_OleUninitialize @ 0x18010A7AB (__imp_load_OleUninitialize.c)
 *     __imp_load_StgCreateDocfile @ 0x18010A8A2 (__imp_load_StgCreateDocfile.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180039EA0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_com_ole32_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_com_ole32_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
