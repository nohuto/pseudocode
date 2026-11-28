/*
 * XREFs of __tailMerge_naturalauthclient_dll @ 0x14004A99B
 * Callers:
 *     __imp_load_NaDynamicLockForceEvaluate @ 0x14004A98F (__imp_load_NaDynamicLockForceEvaluate.c)
 *     __imp_load_NaDynamicLockStop @ 0x14004AA1A (__imp_load_NaDynamicLockStop.c)
 *     __imp_load_NaDynamicLockStart @ 0x14004AA2C (__imp_load_NaDynamicLockStart.c)
 *     __imp_load_NaDynamicLockShouldIgnoreDisplayRequestActivity @ 0x14004AA3E (__imp_load_NaDynamicLockShouldIgnoreDisplayRequestActivity.c)
 *     __imp_load_NaDynamicLockShouldIgnoreUserActivity @ 0x14004AA50 (__imp_load_NaDynamicLockShouldIgnoreUserActivity.c)
 *     __imp_load_NaDynamicLockShouldSkipGracePeriod @ 0x14004AA62 (__imp_load_NaDynamicLockShouldSkipGracePeriod.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14002EB40 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_naturalauthclient_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_NaturalAuthClient_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
