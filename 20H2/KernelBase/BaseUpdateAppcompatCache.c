/*
 * XREFs of BaseUpdateAppcompatCache @ 0x1800E1540
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x180096200 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 __fastcall BaseUpdateAppcompatCache(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseUpdateAppcompatCacheWorker(a1, a2, a3);
  else
    return 0LL;
}
