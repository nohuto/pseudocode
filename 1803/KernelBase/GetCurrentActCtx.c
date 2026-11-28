/*
 * XREFs of GetCurrentActCtx @ 0x180067EA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x18007BAA4 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall GetCurrentActCtx(HANDLE *lphActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return GetCurrentActCtxWorker(lphActCtx);
  BaseSetLastNTError(-1073741822);
  return 0;
}
