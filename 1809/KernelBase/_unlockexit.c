/*
 * XREFs of _unlockexit @ 0x1800D2EF0
 * Callers:
 *     doexit @ 0x1800D2DB4 (doexit.c)
 * Callees:
 *     <none>
 */

NTSTATUS unlockexit()
{
  return RtlLeaveCriticalSection(&CrtLock_Exit);
}
