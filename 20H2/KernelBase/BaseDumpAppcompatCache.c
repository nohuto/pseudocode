/*
 * XREFs of BaseDumpAppcompatCache @ 0x1800E14E0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x180096200 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

char BaseDumpAppcompatCache()
{
  char result; // al

  result = IsBaseDumpAppcompatCacheWorkerPresent();
  if ( result )
    return BaseDumpAppcompatCacheWorker();
  return result;
}
