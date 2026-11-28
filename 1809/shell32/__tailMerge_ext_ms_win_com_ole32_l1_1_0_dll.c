/*
 * XREFs of __tailMerge_ext_ms_win_com_ole32_l1_1_0_dll @ 0x1801118BD
 * Callers:
 *     __imp_load_GetRunningObjectTable @ 0x1801118B1 (__imp_load_GetRunningObjectTable.c)
 *     __imp_load_OleInitialize @ 0x1801119D9 (__imp_load_OleInitialize.c)
 *     __imp_load_OleUninitialize @ 0x1801119EB (__imp_load_OleUninitialize.c)
 *     __imp_load_StgCreateDocfile @ 0x180111AE2 (__imp_load_StgCreateDocfile.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B20F0 (__delayLoadHelper2.c)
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
