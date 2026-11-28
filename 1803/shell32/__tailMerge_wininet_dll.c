/*
 * XREFs of __tailMerge_wininet_dll @ 0x1800E2C14
 * Callers:
 *     __imp_load_CreateUrlCacheEntryW @ 0x1800E2C08 (__imp_load_CreateUrlCacheEntryW.c)
 *     __imp_load_CommitUrlCacheEntryW @ 0x1800E2C8D (__imp_load_CommitUrlCacheEntryW.c)
 *     __imp_load_InternetCrackUrlW @ 0x1800E2C99 (__imp_load_InternetCrackUrlW.c)
 *     __imp_load_InternetCreateUrlW @ 0x1800E2CA5 (__imp_load_InternetCreateUrlW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180097E90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_wininet_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_WININET_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
