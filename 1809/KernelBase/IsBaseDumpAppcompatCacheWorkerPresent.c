/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x1800898E8
 * Callers:
 *     BaseIsAppcompatInfrastructureDisabled @ 0x180082950 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseReadAppCompatDataForProcess @ 0x180082B50 (BaseReadAppCompatDataForProcess.c)
 *     BaseFreeAppCompatDataForProcess @ 0x180082F20 (BaseFreeAppCompatDataForProcess.c)
 *     BaseInitAppcompatCacheSupport @ 0x180088B40 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x1800B9E90 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x1800B9EF0 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x1800B9FA0 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x1800B9FE0 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x1800BA010 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x1800BA040 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B1C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180266CA0 == 1 )
    return 1;
  if ( dword_180266CA0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_180266CA0 = 2 - (v1 != 0);
  return result;
}
