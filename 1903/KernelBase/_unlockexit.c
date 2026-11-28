/*
 * XREFs of _unlockexit @ 0x1800D2130
 * Callers:
 *     doexit @ 0x1800D1FF4 (doexit.c)
 * Callees:
 *     <none>
 */

NTSTATUS unlockexit()
{
  return RtlLeaveCriticalSection(&CrtLock_Exit);
}
