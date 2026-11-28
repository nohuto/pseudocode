/*
 * XREFs of __tailMerge_ext_ms_win_kernel32_sidebyside_l1_1_0_dll @ 0x18008AD3C
 * Callers:
 *     __imp_load_ReleaseActCtxWorker @ 0x18008AD30 (__imp_load_ReleaseActCtxWorker.c)
 *     __imp_load_FindActCtxSectionGuidWorker @ 0x18008ADBB (__imp_load_FindActCtxSectionGuidWorker.c)
 *     __imp_load_QueryActCtxWWorker @ 0x18008ADCD (__imp_load_QueryActCtxWWorker.c)
 *     __imp_load_DeactivateActCtxWorker @ 0x18008ADDF (__imp_load_DeactivateActCtxWorker.c)
 *     __imp_load_QueryActCtxSettingsWWorker @ 0x18008ADF1 (__imp_load_QueryActCtxSettingsWWorker.c)
 *     __imp_load_CreateActCtxWWorker @ 0x18008AE03 (__imp_load_CreateActCtxWWorker.c)
 *     __imp_load_GetCurrentActCtxWorker @ 0x18008AE15 (__imp_load_GetCurrentActCtxWorker.c)
 *     __imp_load_ActivateActCtxWorker @ 0x18008AE27 (__imp_load_ActivateActCtxWorker.c)
 *     __imp_load_FindActCtxSectionStringWWorker @ 0x18008AE39 (__imp_load_FindActCtxSectionStringWWorker.c)
 *     __imp_load_AddRefActCtxWorker @ 0x18008AE4B (__imp_load_AddRefActCtxWorker.c)
 *     __imp_load_ZombifyActCtxWorker @ 0x18008AE5D (__imp_load_ZombifyActCtxWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180077E90 (__delayLoadHelper2.c)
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
