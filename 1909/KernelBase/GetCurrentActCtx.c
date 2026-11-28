/*
 * XREFs of GetCurrentActCtx @ 0x1800782B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x18008B5BC (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall GetCurrentActCtx(HANDLE *lphActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return GetCurrentActCtxWorker(lphActCtx);
  BaseSetLastNTError(-1073741822);
  return 0;
}
