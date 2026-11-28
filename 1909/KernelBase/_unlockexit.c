/*
 * XREFs of _unlockexit @ 0x1800D1C10
 * Callers:
 *     doexit @ 0x1800D1AD4 (doexit.c)
 * Callees:
 *     <none>
 */

NTSTATUS unlockexit()
{
  return RtlLeaveCriticalSection(&CrtLock_Exit);
}
