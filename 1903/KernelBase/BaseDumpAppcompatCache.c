/*
 * XREFs of BaseDumpAppcompatCache @ 0x1800B86E0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x18008A6A8 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

char BaseDumpAppcompatCache()
{
  char result; // al

  result = IsBaseDumpAppcompatCacheWorkerPresent();
  if ( result )
    return BaseDumpAppcompatCacheWorker();
  return result;
}
