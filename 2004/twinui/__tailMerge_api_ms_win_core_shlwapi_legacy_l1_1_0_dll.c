/*
 * XREFs of __tailMerge_api_ms_win_core_shlwapi_legacy_l1_1_0_dll @ 0x1800BEA51
 * Callers:
 *     __imp_load_PathFindFileNameW @ 0x1800BEA45 (__imp_load_PathFindFileNameW.c)
 *     __imp_load_PathParseIconLocationW @ 0x1800BEAF4 (__imp_load_PathParseIconLocationW.c)
 *     __imp_load_SHExpandEnvironmentStringsW @ 0x1800BEB06 (__imp_load_SHExpandEnvironmentStringsW.c)
 *     __imp_load_PathFileExistsW @ 0x1800BEBC7 (__imp_load_PathFileExistsW.c)
 *     __imp_load_PathRemoveExtensionW @ 0x1800BEC0F (__imp_load_PathRemoveExtensionW.c)
 *     __imp_load_PathGetDriveNumberW @ 0x1800BEDA3 (__imp_load_PathGetDriveNumberW.c)
 *     __imp_load_PathUnquoteSpacesW @ 0x1800BEE88 (__imp_load_PathUnquoteSpacesW.c)
 *     __imp_load_PathIsFileSpecW @ 0x1800BEEE2 (__imp_load_PathIsFileSpecW.c)
 *     __imp_load_PathIsValidCharW @ 0x1800BEEF4 (__imp_load_PathIsValidCharW.c)
 *     __imp_load_PathIsUNCW @ 0x1800BEF18 (__imp_load_PathIsUNCW.c)
 *     __imp_load_PathMatchSpecExW @ 0x1800BEF4E (__imp_load_PathMatchSpecExW.c)
 *     __imp_load_PathFindExtensionW @ 0x1800BEF60 (__imp_load_PathFindExtensionW.c)
 *     __imp_load_PathIsPrefixW @ 0x1800BEF96 (__imp_load_PathIsPrefixW.c)
 *     __imp_load_PathCombineW @ 0x1800BF09F (__imp_load_PathCombineW.c)
 *     __imp_load_PathIsRelativeW @ 0x1800BF0C3 (__imp_load_PathIsRelativeW.c)
 *     __imp_load_PathRemoveFileSpecW @ 0x1800BF0EC (__imp_load_PathRemoveFileSpecW.c)
 *     __imp_load_PathAppendW @ 0x1800BF0FE (__imp_load_PathAppendW.c)
 *     __imp_load_PathCommonPrefixW @ 0x1800BF122 (__imp_load_PathCommonPrefixW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180086D10 (__delayLoadHelper2.c)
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
