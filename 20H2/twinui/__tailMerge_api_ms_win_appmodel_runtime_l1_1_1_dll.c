/*
 * XREFs of __tailMerge_api_ms_win_appmodel_runtime_l1_1_1_dll @ 0x1800BE772
 * Callers:
 *     __imp_load_GetStagedPackageOrigin @ 0x1800BE766 (__imp_load_GetStagedPackageOrigin.c)
 *     __imp_load_ParseApplicationUserModelId @ 0x1800BE92B (__imp_load_ParseApplicationUserModelId.c)
 *     __imp_load_FindPackagesByPackageFamily @ 0x1800BEA58 (__imp_load_FindPackagesByPackageFamily.c)
 *     __imp_load_GetApplicationUserModelIdFromToken @ 0x1800BEA6A (__imp_load_GetApplicationUserModelIdFromToken.c)
 *     __imp_load_FormatApplicationUserModelId @ 0x1800BEDC3 (__imp_load_FormatApplicationUserModelId.c)
 *     __imp_load_GetPackageApplicationIds @ 0x1800BEDE7 (__imp_load_GetPackageApplicationIds.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800870D0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_appmodel_runtime_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_appmodel_runtime_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
