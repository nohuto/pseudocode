/*
 * XREFs of BaseInitAppcompatCacheSupport @ 0x180089F50
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x18008AF88 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 BaseInitAppcompatCacheSupport()
{
  if ( (unsigned __int8)IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseInitAppcompatCacheSupportWorker();
  else
    return 0LL;
}
