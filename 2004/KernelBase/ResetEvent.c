/*
 * XREFs of ResetEvent @ 0x1800639C0
 * Callers:
 *     BasepCopyFileExW @ 0x180052180 (BasepCopyFileExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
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
