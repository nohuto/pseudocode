/*
 * XREFs of DeactivateActCtx @ 0x180063A50
 * Callers:
 *     <none>
 * Callees:
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x18007BAA4 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall DeactivateActCtx(DWORD dwFlags, ULONG_PTR ulCookie)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return DeactivateActCtxWorker(dwFlags, ulCookie);
  else
    return 1;
}
