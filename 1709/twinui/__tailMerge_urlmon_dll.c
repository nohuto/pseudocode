/*
 * XREFs of __tailMerge_urlmon_dll @ 0x1800F14A4
 * Callers:
 *     __imp_load_CreateURLMonikerEx @ 0x1800F1498 (__imp_load_CreateURLMonikerEx.c)
 *     __imp_load_CreateAsyncBindCtx @ 0x1800F151D (__imp_load_CreateAsyncBindCtx.c)
 *     __imp_load_CreateUri @ 0x1800F1529 (__imp_load_CreateUri.c)
 *     __imp_load_CoInternetCombineUrl @ 0x1800F4ED0 (__imp_load_CoInternetCombineUrl.c)
 *     __imp_load_AppDataIUriToFileIUri @ 0x1800F6127 (__imp_load_AppDataIUriToFileIUri.c)
 *     __imp_load_AppXIUriToFileIUri @ 0x1800F6133 (__imp_load_AppXIUriToFileIUri.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_urlmon_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_urlmon_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
