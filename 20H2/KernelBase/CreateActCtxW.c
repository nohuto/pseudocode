/*
 * XREFs of CreateActCtxW @ 0x180083310
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x180096834 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

HANDLE __stdcall CreateActCtxW(PCACTCTXW pActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return (HANDLE)CreateActCtxWWorker(pActCtx);
  BaseSetLastNTError(-1073741822);
  return (HANDLE)-1LL;
}
