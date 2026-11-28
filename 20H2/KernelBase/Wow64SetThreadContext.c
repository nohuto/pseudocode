/*
 * XREFs of Wow64SetThreadContext @ 0x1801291C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall Wow64SetThreadContext(HANDLE hThread, const WOW64_CONTEXT *lpContext)
{
  int v2; // eax

  v2 = RtlWow64SetThreadContext(hThread, (PWOW64_CONTEXT)lpContext);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
