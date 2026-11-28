/*
 * XREFs of __tailMerge_WINMM_dll @ 0x1800F3602
 * Callers:
 *     __imp_load_timeGetTime @ 0x1800F35F6 (__imp_load_timeGetTime.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_WINMM_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_WINMM_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
