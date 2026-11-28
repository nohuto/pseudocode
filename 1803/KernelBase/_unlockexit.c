/*
 * XREFs of _unlockexit @ 0x1800BDB0C
 * Callers:
 *     doexit @ 0x1800BD9FC (doexit.c)
 * Callees:
 *     <none>
 */

NTSTATUS unlockexit()
{
  return RtlLeaveCriticalSection(&CrtLock_Exit);
}
