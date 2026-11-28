/*
 * XREFs of ResetEvent @ 0x18006B3E0
 * Callers:
 *     BasepCopyFileExW @ 0x180067940 (BasepCopyFileExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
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
