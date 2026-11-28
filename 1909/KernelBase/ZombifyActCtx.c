/*
 * XREFs of ZombifyActCtx @ 0x1800B8030
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x18008B5BC (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall ZombifyActCtx(HANDLE hActCtx)
{
  if ( IsFindActCtxSectionGuidWorkerPresent() )
    return ZombifyActCtxWorker(hActCtx);
  BaseSetLastNTError(-1073741822);
  return 0;
}
