/*
 * XREFs of __tailMerge_api_ms_win_core_shlwapi_legacy_l1_1_0_dll @ 0x1800B87F8
 * Callers:
 *     __imp_load_PathFindFileNameW @ 0x1800B87EC (__imp_load_PathFindFileNameW.c)
 *     __imp_load_PathIsValidCharW @ 0x1800B88AD (__imp_load_PathIsValidCharW.c)
 *     __imp_load_PathFindExtensionW @ 0x1800B88D1 (__imp_load_PathFindExtensionW.c)
 *     __imp_load_PathGetDriveNumberW @ 0x1800B88F5 (__imp_load_PathGetDriveNumberW.c)
 *     __imp_load_PathParseIconLocationW @ 0x1800B89A4 (__imp_load_PathParseIconLocationW.c)
 *     __imp_load_SHExpandEnvironmentStringsW @ 0x1800B89B6 (__imp_load_SHExpandEnvironmentStringsW.c)
 *     __imp_load_PathFileExistsW @ 0x1800B8A77 (__imp_load_PathFileExistsW.c)
 *     __imp_load_PathRemoveExtensionW @ 0x1800B8B38 (__imp_load_PathRemoveExtensionW.c)
 *     __imp_load_PathUnquoteSpacesW @ 0x1800B8D9F (__imp_load_PathUnquoteSpacesW.c)
 *     __imp_load_PathIsFileSpecW @ 0x1800B8DF9 (__imp_load_PathIsFileSpecW.c)
 *     __imp_load_PathIsUNCW @ 0x1800B8E1D (__imp_load_PathIsUNCW.c)
 *     __imp_load_PathMatchSpecExW @ 0x1800B8E53 (__imp_load_PathMatchSpecExW.c)
 *     __imp_load_PathIsPrefixW @ 0x1800B8E77 (__imp_load_PathIsPrefixW.c)
 *     __imp_load_PathCombineW @ 0x1800B8F80 (__imp_load_PathCombineW.c)
 *     __imp_load_PathIsRelativeW @ 0x1800B8FA4 (__imp_load_PathIsRelativeW.c)
 *     __imp_load_PathRemoveFileSpecW @ 0x1800B8FCC (__imp_load_PathRemoveFileSpecW.c)
 *     __imp_load_PathAppendW @ 0x1800B8FDE (__imp_load_PathAppendW.c)
 *     __imp_load_PathCommonPrefixW @ 0x1800B9002 (__imp_load_PathCommonPrefixW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180078C90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_shlwapi_legacy_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_shlwapi_legacy_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
