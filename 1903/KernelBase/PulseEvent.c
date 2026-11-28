/*
 * XREFs of PulseEvent @ 0x18006D610
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall PulseEvent(HANDLE hEvent)
{
  int v1; // eax

  v1 = NtPulseEvent(hEvent, 0LL);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
