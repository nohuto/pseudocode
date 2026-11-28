/*
 * XREFs of IppNeighborSolicitationWorker @ 0x1C0009680
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNeighborSolicitationSource @ 0x1C00097E0 (IppGetNeighborSolicitationSource.c)
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppSendNeighborSolicitation @ 0x1C0033A20 (IppSendNeighborSolicitation.c)
 */

void __fastcall IppNeighborSolicitationWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  KIRQL i; // al
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  __int64 NeighborSolicitationSource; // rdi
  char v8; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+18h]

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
    v5 = v3 - 23;
    *(_QWORD *)(v4 + 8) = &IppNSWorkerQueue;
    v3[1] = v3;
    *v3 = v3;
    KeReleaseSpinLock(&IppNSWorkItemLock, i);
    RtlAcquireReadLock((PKSPIN_LOCK)(*(v3 - 22) + 384LL));
    v6 = *(v3 - 22);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 288), &LockHandle);
    while ( *(_DWORD *)(v6 + 296) )
      ;
    if ( *((_BYTE *)v5 + 71) == 3 && *((_DWORD *)v5 + 16) <= 1u && (_QWORD *)*v3 == v3 )
    {
      NeighborSolicitationSource = IppGetNeighborSolicitationSource(v3 - 23);
      if ( NeighborSolicitationSource )
      {
        --*((_BYTE *)v5 + 71);
        v8 = *((_BYTE *)v5 + 70);
        if ( v8 )
          *((_BYTE *)v5 + 70) = v8 - 1;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(v5[1] + 392LL));
      KeLowerIrql(NewIrql);
      if ( NeighborSolicitationSource )
      {
        IppSendNeighborSolicitation(0LL, v5, NeighborSolicitationSource);
        IppDereferenceLocalAddress(NeighborSolicitationSource);
      }
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(v5[1] + 392LL));
      KeLowerIrql(NewIrql);
    }
    IppDereferenceNeighbor(v5);
  }
  IppNSWorkItemScheduled = 0;
  KeReleaseSpinLock(&IppNSWorkItemLock, i);
}
