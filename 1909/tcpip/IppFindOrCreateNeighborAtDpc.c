/*
 * XREFs of IppFindOrCreateNeighborAtDpc @ 0x1C0096E24
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C00953F4 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0095F90 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     IppFindOrCreateNeighborUnderLock @ 0x1C0096EC4 (IppFindOrCreateNeighborUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateNeighborAtDpc(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbx
  __int64 NeighborUnderLock; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a1 + 288;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 288), &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  NeighborUnderLock = IppFindOrCreateNeighborUnderLock(a1, a2, a3, a4);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NeighborUnderLock;
}
