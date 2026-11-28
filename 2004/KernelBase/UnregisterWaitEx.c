/*
 * XREFs of UnregisterWaitEx @ 0x180070C60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

BOOL __stdcall UnregisterWaitEx(HANDLE WaitHandle, HANDLE CompletionEvent)
{
  int v3; // eax

  if ( !WaitHandle )
  {
    RtlSetLastWin32Error(6u);
    return 0;
  }
  v3 = RtlDeregisterWaitEx(WaitHandle, CompletionEvent);
  if ( CompletionEvent != (HANDLE)-1LL && v3 == 259 || v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0;
  }
  return 1;
}
