/*
 * XREFs of ReleaseActCtx @ 0x180075020
 * Callers:
 *     <none>
 * Callees:
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x18008F3D4 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

void __stdcall ReleaseActCtx(HANDLE hActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    ReleaseActCtxWorker(hActCtx);
}
