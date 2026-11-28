/*
 * XREFs of __tailMerge_api_ms_win_appmodel_runtime_l1_1_1_dll @ 0x18005DC35
 * Callers:
 *     __imp_load_GetStagedPackageOrigin @ 0x18005DC29 (__imp_load_GetStagedPackageOrigin.c)
 *     __imp_load_ParseApplicationUserModelId @ 0x18005DCC6 (__imp_load_ParseApplicationUserModelId.c)
 *     __imp_load_GetApplicationUserModelIdFromToken @ 0x18005DE00 (__imp_load_GetApplicationUserModelIdFromToken.c)
 *     __imp_load_FindPackagesByPackageFamily @ 0x18005DF22 (__imp_load_FindPackagesByPackageFamily.c)
 *     __imp_load_FormatApplicationUserModelId @ 0x18005E0E1 (__imp_load_FormatApplicationUserModelId.c)
 *     __imp_load_GetPackageApplicationIds @ 0x18005E0F9 (__imp_load_GetPackageApplicationIds.c)
 *     __imp_load_GetStagedPackagePathByFullName @ 0x18005E29F (__imp_load_GetStagedPackagePathByFullName.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180043200 (__delayLoadHelper2.c)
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
