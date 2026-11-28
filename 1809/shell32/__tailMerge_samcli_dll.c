/*
 * XREFs of __tailMerge_samcli_dll @ 0x18010ECD2
 * Callers:
 *     __imp_load_NetUserGetInfo @ 0x18010ECC6 (__imp_load_NetUserGetInfo.c)
 *     __imp_load_NetUserModalsGet @ 0x18010F370 (__imp_load_NetUserModalsGet.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B20F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_samcli_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_samcli_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
