/*
 * XREFs of AddRefActCtx @ 0x180078690
 * Callers:
 *     <none>
 * Callees:
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x18008B5BC (IsFindActCtxSectionGuidWorkerPresent.c)
 */

void __stdcall AddRefActCtx(HANDLE hActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    AddRefActCtxWorker(hActCtx);
}
