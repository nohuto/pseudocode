/*
 * XREFs of BaseReadAppCompatDataForProcess @ 0x180087AA0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x180096200 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 __fastcall BaseReadAppCompatDataForProcess(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (unsigned __int8)IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseReadAppCompatDataForProcessWorker(a1, a2, a3);
  else
    return 0LL;
}
