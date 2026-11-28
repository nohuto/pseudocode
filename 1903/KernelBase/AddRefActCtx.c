/*
 * XREFs of AddRefActCtx @ 0x180077D50
 * Callers:
 *     <none>
 * Callees:
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x18008ACDC (IsFindActCtxSectionGuidWorkerPresent.c)
 */

void __stdcall AddRefActCtx(HANDLE hActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    AddRefActCtxWorker(hActCtx);
}
