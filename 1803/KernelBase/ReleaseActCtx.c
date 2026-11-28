/*
 * XREFs of ReleaseActCtx @ 0x180065370
 * Callers:
 *     <none>
 * Callees:
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x18007BAA4 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

void __stdcall ReleaseActCtx(HANDLE hActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    ReleaseActCtxWorker(hActCtx);
}
