/*
 * XREFs of __tailMerge_ext_ms_win_kernelbase_processthread_l1_1_1_dll @ 0x180090E1E
 * Callers:
 *     __imp_load_BasepGetPackageActivationTokenForSxS @ 0x180090E12 (__imp_load_BasepGetPackageActivationTokenForSxS.c)
 *     __imp_load_BasepFinishPackageActivationForSxS @ 0x180090EE5 (__imp_load_BasepFinishPackageActivationForSxS.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180077DC0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernelbase_processthread_l1_1_1_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernelbase_processthread_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
