/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x18008AF88
 * Callers:
 *     BaseIsAppcompatInfrastructureDisabled @ 0x180082520 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseReadAppCompatDataForProcess @ 0x180089E50 (BaseReadAppCompatDataForProcess.c)
 *     BaseFreeAppCompatDataForProcess @ 0x180089F20 (BaseFreeAppCompatDataForProcess.c)
 *     BaseInitAppcompatCacheSupport @ 0x180089F50 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x1800B8070 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x1800B80D0 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x1800B8180 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x1800B81C0 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x1800B81F0 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x1800B8220 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C960 (ApiSetQueryApiSetPresence_0.c)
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
