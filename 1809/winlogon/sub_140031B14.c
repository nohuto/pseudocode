/*
 * XREFs of sub_140031B14 @ 0x140031B14
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

NTSTATUS sub_140031B14()
{
  NTSTATUS result; // eax

  result = RtlDeleteCriticalSection(&stru_1400AA9C8);
  if ( lpUNCServerName )
  {
    result = DeregisterEventSource((HANDLE)lpUNCServerName);
    lpUNCServerName = 0LL;
  }
  return result;
}
