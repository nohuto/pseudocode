/*
 * XREFs of ResetEvent @ 0x1800595D0
 * Callers:
 *     NlsCheckStaleCache @ 0x180038FD0 (NlsCheckStaleCache.c)
 *     BasepCopyFileExW @ 0x180049130 (BasepCopyFileExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall ResetEvent(HANDLE hEvent)
{
  int v1; // eax

  v1 = NtClearEvent(hEvent);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
