/*
 * XREFs of __tailMerge_wtsapi32_dll @ 0x14003BEF3
 * Callers:
 *     __imp_load_WTSConnectSessionW @ 0x14003BEE7 (__imp_load_WTSConnectSessionW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14000B700 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_wtsapi32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_WTSAPI32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
