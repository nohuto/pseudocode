/*
 * XREFs of IppResetNeighborsAtDpc @ 0x1C01850A0
 * Callers:
 *     IppUpdateInterface @ 0x1C00993DC (IppUpdateInterface.c)
 * Callees:
 *     IppResetNeighborsUnderNSLock @ 0x1C00961B4 (IppResetNeighborsUnderNSLock.c)
 */

void __fastcall IppResetNeighborsAtDpc(_QWORD *a1)
{
  _QWORD *v1; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 + 36;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 36, &LockHandle);
  while ( *((_DWORD *)v1 + 2) )
    ;
  IppResetNeighborsUnderNSLock(a1, 0LL, 0);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
