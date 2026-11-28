/*
 * XREFs of ReleaseActCtx @ 0x1800773C0
 * Callers:
 *     <none>
 * Callees:
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x180089F1C (IsFindActCtxSectionGuidWorkerPresent.c)
 */

void __stdcall ReleaseActCtx(HANDLE hActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    ReleaseActCtxWorker(hActCtx);
}
