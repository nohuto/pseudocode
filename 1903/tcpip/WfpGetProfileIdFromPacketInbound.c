/*
 * XREFs of WfpGetProfileIdFromPacketInbound @ 0x1C0096EC0
 * Callers:
 *     WfpGetProfileIdFromInterface @ 0x1C00020E8 (WfpGetProfileIdFromInterface.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0016410 (WfpProcessInTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C001C4E0 (TlShimOptionalReauthorizeConnection.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0044B30 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0045A2C (WfpAlepAuthorizeReceive.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C004909C (WfpAleInsertRemoteEndpoint.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C0096A80 (WfpInspectReceiveControlShimV6.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00AEE70 (WfpAlepAuthorizeAccept.c)
 *     WfpAleAuthorizeAccept @ 0x1C00B23E0 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006E930 (IppDereferenceCompartment.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C00971EC (IppFindCompartmentByIdUnderLock.c)
 */

__int64 __fastcall WfpGetProfileIdFromPacketInbound(unsigned int **a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v4; // r14d
  int v5; // r13d
  int v6; // r12d
  volatile signed __int32 *v7; // rbx
  unsigned int ThreadObjectCompartmentId; // esi
  KIRQL v9; // r15
  __int64 CompartmentByIdUnderLock; // rax
  __int64 v11; // rsi
  KIRQL v12; // r15
  _QWORD *v13; // rax
  volatile signed __int32 *v14; // rbx
  unsigned int v15; // esi
  KIRQL v16; // r15
  __int64 v17; // rax
  __int64 v18; // rsi
  KIRQL v19; // r15
  _QWORD *v20; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v23; // [rsp+38h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v24; // [rsp+50h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v25; // [rsp+68h] [rbp-18h] BYREF
  int v27; // [rsp+C8h] [rbp+48h]

  v3 = 0;
  v4 = 0;
  v27 = *(_DWORD *)(a3 + 272);
  v5 = 0;
  v6 = 0;
  if ( !v27 )
  {
LABEL_40:
    v3 = v4;
LABEL_41:
    if ( v5 )
      return v3;
    goto LABEL_43;
  }
  v7 = 0LL;
  ThreadObjectCompartmentId = **a1;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_1C0201830);
  if ( !KeTestSpinLock(&qword_1C0201828) )
  {
    _InterlockedDecrement(&dword_1C0201830);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &LockHandle);
    _InterlockedIncrement(&dword_1C0201830);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(&unk_1C0201818, ThreadObjectCompartmentId);
  _InterlockedDecrement(&dword_1C0201830);
  v11 = CompartmentByIdUnderLock;
  KeLowerIrql(v9);
  if ( v11 )
  {
    v12 = KfRaiseIrql(2u);
    memset(&v23, 0, sizeof(v23));
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 152));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v11 + 144)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 152));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 144), &v23);
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 152));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v23);
    }
    v13 = *(_QWORD **)(v11 + 160);
    if ( v13 == (_QWORD *)(v11 + 160) )
    {
LABEL_48:
      v7 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v7 = (volatile signed __int32 *)(v13 - 21);
        if ( *((_DWORD *)v13 - 40) == v27 )
          break;
        v13 = (_QWORD *)*v13;
        if ( v13 == (_QWORD *)(v11 + 160) )
          goto LABEL_48;
      }
      _InterlockedIncrement(v7 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 152));
    KeLowerIrql(v12);
    IppDereferenceCompartment((PVOID)v11);
  }
  if ( v7 )
  {
    v3 = *((_DWORD *)v7 + 12);
    v5 = 1;
    if ( *((int *)v7 + 36) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v7 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v7 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v7);
  }
  v14 = 0LL;
  v15 = **a1;
  if ( !v15 )
    v15 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v16 = KfRaiseIrql(2u);
  memset(&v24, 0, sizeof(v24));
  _InterlockedIncrement(&dword_1C01FC550);
  if ( !KeTestSpinLock(&qword_1C01FC548) )
  {
    _InterlockedDecrement(&dword_1C01FC550);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v24);
    _InterlockedIncrement(&dword_1C01FC550);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v24);
  }
  v17 = IppFindCompartmentByIdUnderLock(&unk_1C01FC538, v15);
  _InterlockedDecrement(&dword_1C01FC550);
  v18 = v17;
  KeLowerIrql(v16);
  if ( v18 )
  {
    v19 = KfRaiseIrql(2u);
    memset(&v25, 0, sizeof(v25));
    _InterlockedIncrement((volatile signed __int32 *)(v18 + 152));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v18 + 144)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v18 + 152));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v18 + 144), &v25);
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 152));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v25);
    }
    v20 = *(_QWORD **)(v18 + 160);
    if ( v20 == (_QWORD *)(v18 + 160) )
    {
LABEL_50:
      v14 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v14 = (volatile signed __int32 *)(v20 - 21);
        if ( *((_DWORD *)v20 - 40) == v27 )
          break;
        v20 = (_QWORD *)*v20;
        if ( v20 == (_QWORD *)(v18 + 160) )
          goto LABEL_50;
      }
      _InterlockedIncrement(v14 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v18 + 152));
    KeLowerIrql(v19);
    IppDereferenceCompartment((PVOID)v18);
  }
  if ( v14 )
  {
    v4 = *((_DWORD *)v14 + 12);
    v6 = 1;
    if ( *((int *)v14 + 36) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v14 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v14 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v14);
  }
  if ( v5 )
  {
    if ( !v6 )
      goto LABEL_41;
  }
  else if ( !v6 )
  {
LABEL_39:
    if ( v3 < v4 )
      goto LABEL_41;
    goto LABEL_40;
  }
  if ( v5 )
    goto LABEL_39;
  v3 = v4;
LABEL_43:
  if ( !v6 )
    return *((unsigned int *)a1 + 12);
  return v3;
}
