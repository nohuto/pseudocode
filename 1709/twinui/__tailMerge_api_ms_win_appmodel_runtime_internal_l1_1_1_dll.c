/*
 * XREFs of __tailMerge_api_ms_win_appmodel_runtime_internal_l1_1_1_dll @ 0x1800F53AB
 * Callers:
 *     __imp_load_GetPackageStatus @ 0x1800F539F (__imp_load_GetPackageStatus.c)
 *     __imp_load_GetPackageStatusForUser @ 0x1800F5886 (__imp_load_GetPackageStatusForUser.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_appmodel_runtime_internal_l1_1_1_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_appmodel_runtime_internal_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
