/*
 * XREFs of IppFindOrCreateNeighbor @ 0x1C0162320
 * Callers:
 *     IppRedirectPath @ 0x1C016D730 (IppRedirectPath.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0175800 (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     IppFindOrCreateNeighborUnderLock @ 0x1C0079F60 (IppFindOrCreateNeighborUnderLock.c)
 */

_LIST_ENTRY **__fastcall IppFindOrCreateNeighbor(__int64 a1, _LIST_ENTRY *a2, const void *a3, unsigned int a4)
{
  __int64 v4; // rbx
  _LIST_ENTRY **NeighborUnderLock; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a1 + 296;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 296), &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  NeighborUnderLock = IppFindOrCreateNeighborUnderLock(a1, a2, a3, a4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return NeighborUnderLock;
}
