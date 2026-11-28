/*
 * XREFs of ResetEvent @ 0x180041230
 * Callers:
 *     NlsCheckStaleCache @ 0x180040D30 (NlsCheckStaleCache.c)
 *     BasepCopyFileExW @ 0x180061270 (BasepCopyFileExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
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
