/*
 * XREFs of __tailMerge_ext_ms_win_kernel32_appcompat_l1_1_0_dll @ 0x18009614B
 * Callers:
 *     __imp_load_BaseUpdateAppcompatCacheWorker @ 0x18009613F (__imp_load_BaseUpdateAppcompatCacheWorker.c)
 *     __imp_load_BaseCheckAppcompatCacheExWorker @ 0x1800961CA (__imp_load_BaseCheckAppcompatCacheExWorker.c)
 *     __imp_load_BaseDumpAppcompatCacheWorker @ 0x1800961DC (__imp_load_BaseDumpAppcompatCacheWorker.c)
 *     __imp_load_BaseCleanupAppcompatCacheSupportWorker @ 0x1800961EE (__imp_load_BaseCleanupAppcompatCacheSupportWorker.c)
 *     __imp_load_BaseFreeAppCompatDataForProcessWorker @ 0x180096254 (__imp_load_BaseFreeAppCompatDataForProcessWorker.c)
 *     __imp_load_BaseInitAppcompatCacheSupportWorker @ 0x180096266 (__imp_load_BaseInitAppcompatCacheSupportWorker.c)
 *     __imp_load_BaseFlushAppcompatCacheWorker @ 0x180096278 (__imp_load_BaseFlushAppcompatCacheWorker.c)
 *     __imp_load_BaseCheckAppcompatCacheWorker @ 0x18009628A (__imp_load_BaseCheckAppcompatCacheWorker.c)
 *     __imp_load_BaseIsAppcompatInfrastructureDisabledWorker @ 0x18009629C (__imp_load_BaseIsAppcompatInfrastructureDisabledWorker.c)
 *     __imp_load_BaseReadAppCompatDataForProcessWorker @ 0x1800962AE (__imp_load_BaseReadAppCompatDataForProcessWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007F410 (__delayLoadHelper2.c)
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
