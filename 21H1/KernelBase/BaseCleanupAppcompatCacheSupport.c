/*
 * XREFs of BaseCleanupAppcompatCacheSupport @ 0x1800C0280
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x18008EDA0 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 __fastcall BaseCleanupAppcompatCacheSupport(unsigned int a1)
{
  if ( IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseCleanupAppcompatCacheSupportWorker(a1);
  else
    return 0LL;
}
