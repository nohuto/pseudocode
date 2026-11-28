/*
 * XREFs of __tailMerge_ext_ms_win_kernel32_appcompat_l1_1_0_dll @ 0x18007B497
 * Callers:
 *     __imp_load_BaseUpdateAppcompatCacheWorker @ 0x18007B48B (__imp_load_BaseUpdateAppcompatCacheWorker.c)
 *     __imp_load_BaseCheckAppcompatCacheExWorker @ 0x18007B510 (__imp_load_BaseCheckAppcompatCacheExWorker.c)
 *     __imp_load_BaseDumpAppcompatCacheWorker @ 0x18007B51C (__imp_load_BaseDumpAppcompatCacheWorker.c)
 *     __imp_load_BaseCleanupAppcompatCacheSupportWorker @ 0x18007B528 (__imp_load_BaseCleanupAppcompatCacheSupportWorker.c)
 *     __imp_load_BaseFreeAppCompatDataForProcessWorker @ 0x18007B582 (__imp_load_BaseFreeAppCompatDataForProcessWorker.c)
 *     __imp_load_BaseInitAppcompatCacheSupportWorker @ 0x18007B58E (__imp_load_BaseInitAppcompatCacheSupportWorker.c)
 *     __imp_load_BaseFlushAppcompatCacheWorker @ 0x18007B59A (__imp_load_BaseFlushAppcompatCacheWorker.c)
 *     __imp_load_BaseCheckAppcompatCacheWorker @ 0x18007B5A6 (__imp_load_BaseCheckAppcompatCacheWorker.c)
 *     __imp_load_BaseIsAppcompatInfrastructureDisabledWorker @ 0x18007B5B2 (__imp_load_BaseIsAppcompatInfrastructureDisabledWorker.c)
 *     __imp_load_BaseReadAppCompatDataForProcessWorker @ 0x18007B5BE (__imp_load_BaseReadAppCompatDataForProcessWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18006E1A0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernel32_appcompat_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernel32_appcompat_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
