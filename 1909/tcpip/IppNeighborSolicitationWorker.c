/*
 * XREFs of IppNeighborSolicitationWorker @ 0x1C008BA00
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppSendNeighborSolicitation @ 0x1C008BBAC (IppSendNeighborSolicitation.c)
 *     IppGetNeighborSolicitationSource @ 0x1C008BDB0 (IppGetNeighborSolicitationSource.c)
 */

void __fastcall IppNeighborSolicitationWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  KIRQL i; // al
  _QWORD *v3; // rsi
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  KIRQL v7; // bp
  __int64 v8; // rbx
  __int64 NeighborSolicitationSource; // rbx
  char v10; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  for ( i = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock); ; i = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock) )
  {
    v3 = (_QWORD *)IppNSWorkerQueue;
    if ( (__int64 *)IppNSWorkerQueue == &IppNSWorkerQueue )
      break;
    if ( *(__int64 **)(IppNSWorkerQueue + 8) != &IppNSWorkerQueue
      || (v4 = *(_QWORD *)IppNSWorkerQueue, *(_QWORD *)(*(_QWORD *)IppNSWorkerQueue + 8LL) != IppNSWorkerQueue) )
    {
      __fastfail(3u);
    }
    IppNSWorkerQueue = *(_QWORD *)IppNSWorkerQueue;
    v5 = v3 - 15;
    *(_QWORD *)(v4 + 8) = &IppNSWorkerQueue;
    v3[1] = v3;
    *v3 = v3;
    KeReleaseSpinLock(&IppNSWorkItemLock, i);
    v6 = *(v3 - 14);
    v7 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v6 + 384));
    v8 = *(v3 - 14);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 288), &LockHandle);
    while ( *(_DWORD *)(v8 + 296) )
      ;
    if ( *((_BYTE *)v5 + 71) == 3 && *((_DWORD *)v5 + 16) <= 1u && (_QWORD *)*v3 == v3 )
    {
      NeighborSolicitationSource = IppGetNeighborSolicitationSource(v3 - 15);
      if ( NeighborSolicitationSource )
      {
        --*((_BYTE *)v5 + 71);
        v10 = *((_BYTE *)v5 + 70);
        if ( v10 )
          *((_BYTE *)v5 + 70) = v10 - 1;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(v5[1] + 392LL));
      KeLowerIrql(v7);
      if ( NeighborSolicitationSource )
      {
        IppSendNeighborSolicitation(0LL, v3 - 15, NeighborSolicitationSource);
        IppDereferenceLocalAddress(NeighborSolicitationSource);
      }
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(v5[1] + 392LL));
      KeLowerIrql(v7);
    }
    IppDereferenceNeighbor((__int64)(v3 - 15));
  }
  IppNSWorkItemScheduled = 0;
  KeReleaseSpinLock(&IppNSWorkItemLock, i);
}
