/*
 * XREFs of __tailMerge_ext_ms_win_kernel32_datetime_l1_1_0_dll @ 0x18008F6BC
 * Callers:
 *     __imp_load_GetDateFormatAWorker @ 0x18008F6B0 (__imp_load_GetDateFormatAWorker.c)
 *     __imp_load_GetDateFormatWWorker @ 0x18008F73B (__imp_load_GetDateFormatWWorker.c)
 *     __imp_load_GetTimeFormatWWorker @ 0x18008F74D (__imp_load_GetTimeFormatWWorker.c)
 *     __imp_load_GetTimeFormatAWorker @ 0x18008F75F (__imp_load_GetTimeFormatAWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800783C0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernel32_datetime_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernel32_datetime_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
