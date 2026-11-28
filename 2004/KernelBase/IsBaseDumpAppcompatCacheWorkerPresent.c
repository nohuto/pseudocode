/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x18008F390
 * Callers:
 *     BaseReadAppCompatDataForProcess @ 0x180080370 (BaseReadAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x180080510 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseFreeAppCompatDataForProcess @ 0x180080540 (BaseFreeAppCompatDataForProcess.c)
 *     BaseInitAppcompatCacheSupport @ 0x18008BFB0 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x1800C0180 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x1800C01F0 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x1800C02A0 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x1800C02E0 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x1800C0310 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x1800C0340 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090E10 (ApiSetQueryApiSetPresence_0.c)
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
