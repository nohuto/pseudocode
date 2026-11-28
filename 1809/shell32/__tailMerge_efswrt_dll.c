/*
 * XREFs of __tailMerge_efswrt_dll @ 0x180116C70
 * Callers:
 *     __imp_load_GetEnterpriseIdForNetworkPath @ 0x180116C64 (__imp_load_GetEnterpriseIdForNetworkPath.c)
 *     __imp_load_ProtectFileToIdentity @ 0x180116CEF (__imp_load_ProtectFileToIdentity.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B20F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_efswrt_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_efswrt_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
