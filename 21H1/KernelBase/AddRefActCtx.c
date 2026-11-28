/*
 * XREFs of AddRefActCtx @ 0x1800778F0
 * Callers:
 *     <none>
 * Callees:
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x18008F3D4 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

void __stdcall AddRefActCtx(HANDLE hActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    AddRefActCtxWorker(hActCtx);
}
