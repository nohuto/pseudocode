/*
 * XREFs of AddRefActCtx @ 0x180079890
 * Callers:
 *     <none>
 * Callees:
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x180089F1C (IsFindActCtxSectionGuidWorkerPresent.c)
 */

void __stdcall AddRefActCtx(HANDLE hActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    AddRefActCtxWorker(hActCtx);
}
