/*
 * XREFs of __tailMerge_api_ms_win_core_shlwapi_legacy_l1_1_0_dll @ 0x1800B6958
 * Callers:
 *     __imp_load_PathFindFileNameW @ 0x1800B694C (__imp_load_PathFindFileNameW.c)
 *     __imp_load_PathIsValidCharW @ 0x1800B6A0D (__imp_load_PathIsValidCharW.c)
 *     __imp_load_PathFindExtensionW @ 0x1800B6A31 (__imp_load_PathFindExtensionW.c)
 *     __imp_load_PathGetDriveNumberW @ 0x1800B6A55 (__imp_load_PathGetDriveNumberW.c)
 *     __imp_load_PathParseIconLocationW @ 0x1800B6B04 (__imp_load_PathParseIconLocationW.c)
 *     __imp_load_SHExpandEnvironmentStringsW @ 0x1800B6B16 (__imp_load_SHExpandEnvironmentStringsW.c)
 *     __imp_load_PathFileExistsW @ 0x1800B6BD7 (__imp_load_PathFileExistsW.c)
 *     __imp_load_PathRemoveExtensionW @ 0x1800B6C98 (__imp_load_PathRemoveExtensionW.c)
 *     __imp_load_PathUnquoteSpacesW @ 0x1800B6EFF (__imp_load_PathUnquoteSpacesW.c)
 *     __imp_load_PathIsFileSpecW @ 0x1800B6F59 (__imp_load_PathIsFileSpecW.c)
 *     __imp_load_PathIsUNCW @ 0x1800B6F7D (__imp_load_PathIsUNCW.c)
 *     __imp_load_PathMatchSpecExW @ 0x1800B6FB3 (__imp_load_PathMatchSpecExW.c)
 *     __imp_load_PathIsPrefixW @ 0x1800B6FD7 (__imp_load_PathIsPrefixW.c)
 *     __imp_load_PathCombineW @ 0x1800B70E0 (__imp_load_PathCombineW.c)
 *     __imp_load_PathIsRelativeW @ 0x1800B7104 (__imp_load_PathIsRelativeW.c)
 *     __imp_load_PathRemoveFileSpecW @ 0x1800B712C (__imp_load_PathRemoveFileSpecW.c)
 *     __imp_load_PathAppendW @ 0x1800B713E (__imp_load_PathAppendW.c)
 *     __imp_load_PathCommonPrefixW @ 0x1800B7162 (__imp_load_PathCommonPrefixW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180034E50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_shlwapi_legacy_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_shlwapi_legacy_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
