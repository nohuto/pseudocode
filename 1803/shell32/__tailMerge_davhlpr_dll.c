/*
 * XREFs of __tailMerge_davhlpr_dll @ 0x1800E2EA0
 * Callers:
 *     __imp_load_DavGetUNCFromHTTPPath @ 0x1800E2E94 (__imp_load_DavGetUNCFromHTTPPath.c)
 *     __imp_load_DavFlushFile @ 0x1800E2F19 (__imp_load_DavFlushFile.c)
 *     __imp_load_DavGetHTTPFromUNCPath @ 0x1800E2F25 (__imp_load_DavGetHTTPFromUNCPath.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180097E90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_davhlpr_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_DAVHLPR_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
