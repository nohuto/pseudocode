/*
 * XREFs of ResetEvent @ 0x180064E80
 * Callers:
 *     BasepCopyFileExW @ 0x1800468B0 (BasepCopyFileExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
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
