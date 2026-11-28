/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x180096200
 * Callers:
 *     BaseReadAppCompatDataForProcess @ 0x180087AA0 (BaseReadAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x180087C40 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseFreeAppCompatDataForProcess @ 0x180087C70 (BaseFreeAppCompatDataForProcess.c)
 *     BaseInitAppcompatCacheSupport @ 0x180092FD0 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x1800E1380 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x1800E13F0 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x1800E14A0 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x1800E14E0 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x1800E1510 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x1800E1540 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180097D80 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7AA0 == 1 )
    return 1;
  if ( dword_1802B7AA0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7AA0 = 2 - (v1 != 0);
  return result;
}
