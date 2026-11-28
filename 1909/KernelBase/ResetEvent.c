/*
 * XREFs of ResetEvent @ 0x180065640
 * Callers:
 *     BasepCopyFileExW @ 0x1800468F0 (BasepCopyFileExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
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
