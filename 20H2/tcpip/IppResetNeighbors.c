/*
 * XREFs of IppResetNeighbors @ 0x1C0162D84
 * Callers:
 *     IpSetAllNeighborParameters @ 0x1C0161F70 (IpSetAllNeighborParameters.c)
 * Callees:
 *     IppResetNeighborsUnderNSLock @ 0x1C008D738 (IppResetNeighborsUnderNSLock.c)
 */

void __fastcall IppResetNeighbors(_QWORD *a1, _LIST_ENTRY *a2)
{
  _QWORD *v2; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 37;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(a1 + 37, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  IppResetNeighborsUnderNSLock(a1, a2, 1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
