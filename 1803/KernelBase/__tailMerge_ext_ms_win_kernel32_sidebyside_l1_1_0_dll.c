/*
 * XREFs of __tailMerge_ext_ms_win_kernel32_sidebyside_l1_1_0_dll @ 0x18007BAFE
 * Callers:
 *     __imp_load_ReleaseActCtxWorker @ 0x18007BAF2 (__imp_load_ReleaseActCtxWorker.c)
 *     __imp_load_FindActCtxSectionGuidWorker @ 0x18007BB77 (__imp_load_FindActCtxSectionGuidWorker.c)
 *     __imp_load_QueryActCtxWWorker @ 0x18007BB83 (__imp_load_QueryActCtxWWorker.c)
 *     __imp_load_DeactivateActCtxWorker @ 0x18007BB8F (__imp_load_DeactivateActCtxWorker.c)
 *     __imp_load_QueryActCtxSettingsWWorker @ 0x18007BB9B (__imp_load_QueryActCtxSettingsWWorker.c)
 *     __imp_load_CreateActCtxWWorker @ 0x18007BBA7 (__imp_load_CreateActCtxWWorker.c)
 *     __imp_load_GetCurrentActCtxWorker @ 0x18007BBB3 (__imp_load_GetCurrentActCtxWorker.c)
 *     __imp_load_ActivateActCtxWorker @ 0x18007BBBF (__imp_load_ActivateActCtxWorker.c)
 *     __imp_load_FindActCtxSectionStringWWorker @ 0x18007BBCB (__imp_load_FindActCtxSectionStringWWorker.c)
 *     __imp_load_AddRefActCtxWorker @ 0x18007BBD7 (__imp_load_AddRefActCtxWorker.c)
 *     __imp_load_ZombifyActCtxWorker @ 0x18007BBE3 (__imp_load_ZombifyActCtxWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18006E1A0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernel32_sidebyside_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernel32_sidebyside_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
