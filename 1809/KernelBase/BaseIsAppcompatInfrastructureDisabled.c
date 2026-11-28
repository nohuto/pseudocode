/*
 * XREFs of BaseIsAppcompatInfrastructureDisabled @ 0x180082950
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x1800898E8 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 BaseIsAppcompatInfrastructureDisabled()
{
  if ( (unsigned __int8)IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseIsAppcompatInfrastructureDisabledWorker();
  else
    return 1LL;
}
