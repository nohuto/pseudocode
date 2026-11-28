/*
 * XREFs of AddRefActCtx @ 0x18007EE80
 * Callers:
 *     <none>
 * Callees:
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x180096834 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

void __stdcall AddRefActCtx(HANDLE hActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    AddRefActCtxWorker(hActCtx);
}
