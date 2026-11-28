/*
 * XREFs of IppSuspectNeighborReachability @ 0x1C0158760
 * Callers:
 *     IpFlcSuspectNeighborReachability @ 0x1C016CD60 (IpFlcSuspectNeighborReachability.c)
 * Callees:
 *     IppTraceNeighborState @ 0x1C0158940 (IppTraceNeighborState.c)
 */

void __fastcall IppSuspectNeighborReachability(__int64 a1)
{
  __int64 v1; // rbx
  bool v3; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 288), &LockHandle);
  while ( *(_DWORD *)(v1 + 296) )
    ;
  v3 = *(_DWORD *)(a1 + 64) == 5;
  *(_DWORD *)(a1 + 24) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - 1;
  if ( v3 )
  {
    if ( (dword_1C01E9F14 & 0x40000000) != 0 )
      IppTraceNeighborState(a1, 4LL, 2LL);
    *(_DWORD *)(a1 + 64) = 4;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
