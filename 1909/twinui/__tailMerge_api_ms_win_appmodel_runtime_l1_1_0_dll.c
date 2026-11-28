/*
 * XREFs of __tailMerge_api_ms_win_appmodel_runtime_l1_1_0_dll @ 0x1800B7CDA
 * Callers:
 *     __imp_load_PackageFamilyNameFromFullName @ 0x1800B7CCE (__imp_load_PackageFamilyNameFromFullName.c)
 *     __imp_load_GetPackagesByPackageFamily @ 0x1800B7D6B (__imp_load_GetPackagesByPackageFamily.c)
 *     __imp_load_GetPackageFullName @ 0x1800B811E (__imp_load_GetPackageFullName.c)
 *     __imp_load_GetPackageId @ 0x1800B8203 (__imp_load_GetPackageId.c)
 *     __imp_load_GetPackagePath @ 0x1800B8215 (__imp_load_GetPackagePath.c)
 *     __imp_load_OpenPackageInfoByFullName @ 0x1800B8361 (__imp_load_OpenPackageInfoByFullName.c)
 *     __imp_load_ClosePackageInfo @ 0x1800B8385 (__imp_load_ClosePackageInfo.c)
 *     __imp_load_GetPackageFamilyName @ 0x1800B84C4 (__imp_load_GetPackageFamilyName.c)
 *     __imp_load_GetPackageInfo @ 0x1800B84D6 (__imp_load_GetPackageInfo.c)
 *     __imp_load_GetCurrentPackageInfo @ 0x1800B84E8 (__imp_load_GetCurrentPackageInfo.c)
 *     __imp_load_PackageIdFromFullName @ 0x1800B851E (__imp_load_PackageIdFromFullName.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180078C90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_appmodel_runtime_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_appmodel_runtime_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
