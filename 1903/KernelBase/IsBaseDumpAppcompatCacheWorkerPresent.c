/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x18008A6A8
 * Callers:
 *     BaseIsAppcompatInfrastructureDisabled @ 0x180081BC0 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseReadAppCompatDataForProcess @ 0x180089570 (BaseReadAppCompatDataForProcess.c)
 *     BaseFreeAppCompatDataForProcess @ 0x180089640 (BaseFreeAppCompatDataForProcess.c)
 *     BaseInitAppcompatCacheSupport @ 0x180089670 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x1800B8590 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x1800B85F0 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x1800B86A0 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x1800B86E0 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x1800B8710 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x1800B8740 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C080 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BA20 == 1 )
    return 1;
  if ( dword_18026BA20 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_18026BA20 = 2 - (v1 != 0);
  return result;
}
