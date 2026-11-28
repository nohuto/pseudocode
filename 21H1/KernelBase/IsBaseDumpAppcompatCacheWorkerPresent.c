/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x18008EDA0
 * Callers:
 *     BaseReadAppCompatDataForProcess @ 0x18007FD80 (BaseReadAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x18007FF20 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseFreeAppCompatDataForProcess @ 0x18007FF50 (BaseFreeAppCompatDataForProcess.c)
 *     BaseInitAppcompatCacheSupport @ 0x18008B9C0 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x1800C0160 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x1800C01D0 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x1800C0280 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x1800C02C0 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x1800C02F0 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x1800C0320 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090820 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BA60 == 1 )
    return 1;
  if ( dword_18028BA60 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BA60 = 2 - (v1 != 0);
  return result;
}
