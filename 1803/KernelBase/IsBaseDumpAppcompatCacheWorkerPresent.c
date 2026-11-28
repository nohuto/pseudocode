/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x18007B534
 * Callers:
 *     BaseReadAppCompatDataForProcess @ 0x180003D80 (BaseReadAppCompatDataForProcess.c)
 *     BaseFreeAppCompatDataForProcess @ 0x1800041E0 (BaseFreeAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x180072BD0 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseCheckAppcompatCache @ 0x1800A2E80 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x1800A2EE0 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x1800A2F80 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x1800A2FB0 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x1800A2FD0 (BaseFlushAppcompatCache.c)
 *     BaseInitAppcompatCacheSupport @ 0x1800A3000 (BaseInitAppcompatCacheSupport.c)
 *     BaseUpdateAppcompatCache @ 0x1800A3030 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007CB00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18023DC80 == 1 )
    return 1;
  if ( dword_18023DC80 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_18023DC80 = 2 - (v1 != 0);
  return result;
}
