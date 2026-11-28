/*
 * XREFs of IppResetNeighbors @ 0x1C01583D4
 * Callers:
 *     IpSetAllNeighborParameters @ 0x1C01578A0 (IpSetAllNeighborParameters.c)
 * Callees:
 *     IppResetNeighborsUnderNSLock @ 0x1C007F9F0 (IppResetNeighborsUnderNSLock.c)
 */

void __fastcall IppResetNeighbors(_QWORD *a1, _LIST_ENTRY *a2)
{
  _QWORD *v2; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 36;
  KeAcquireInStackQueuedSpinLock(a1 + 36, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  IppResetNeighborsUnderNSLock(a1, a2, 1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
