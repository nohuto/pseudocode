/*
 * XREFs of SetThreadContext @ 0x180094A40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetThreadContext(HANDLE hThread, const CONTEXT *lpContext)
{
  int v2; // eax

  v2 = NtSetContextThread(hThread, (PCONTEXT)lpContext);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
