/*
 * XREFs of ZombifyActCtx @ 0x1800E1340
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x180096834 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall ZombifyActCtx(HANDLE hActCtx)
{
  if ( IsFindActCtxSectionGuidWorkerPresent() )
    return ZombifyActCtxWorker(hActCtx);
  BaseSetLastNTError(-1073741822);
  return 0;
}
