/*
 * XREFs of WfpGetProfileIdFromPacketInbound @ 0x1C0098590
 * Callers:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00093C0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlepAuthorizeReceive @ 0x1C000A2BC (WfpAlepAuthorizeReceive.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C000D92C (WfpAleInsertRemoteEndpoint.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C002BFA0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0063AE4 (WfpGetProfileIdFromInterface.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C0098150 (WfpInspectReceiveControlShimV6.c)
 *     WfpAleAuthorizeAccept @ 0x1C00B39B0 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00B7210 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C00988BC (IppFindCompartmentByIdUnderLock.c)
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
  __int64 v12; // rdx
  KIRQL v13; // r15
  _QWORD *v14; // rax
  volatile signed __int32 *v15; // rbx
  unsigned int v16; // esi
  KIRQL v17; // r15
  __int64 v18; // rax
  __int64 v19; // rsi
  KIRQL v20; // r15
  _QWORD *v21; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v24; // [rsp+38h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v25; // [rsp+50h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v26; // [rsp+68h] [rbp-18h] BYREF
  int v28; // [rsp+C8h] [rbp+48h]

  v3 = 0;
  v4 = 0;
  v28 = *(_DWORD *)(a3 + 272);
  v5 = 0;
  v6 = 0;
  if ( !v28 )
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
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2);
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
    v13 = KfRaiseIrql(2u);
    memset(&v24, 0, sizeof(v24));
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 152));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v11 + 144)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 152));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 144), &v24);
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 152));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v24);
    }
    v14 = *(_QWORD **)(v11 + 160);
    if ( v14 == (_QWORD *)(v11 + 160) )
    {
LABEL_48:
      v7 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v7 = (volatile signed __int32 *)(v14 - 21);
        if ( *((_DWORD *)v14 - 40) == v28 )
          break;
        v14 = (_QWORD *)*v14;
        if ( v14 == (_QWORD *)(v11 + 160) )
          goto LABEL_48;
      }
      _InterlockedIncrement(v7 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 152));
    KeLowerIrql(v13);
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
  v15 = 0LL;
  v16 = **a1;
  if ( !v16 )
    v16 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v12);
  v17 = KfRaiseIrql(2u);
  memset(&v25, 0, sizeof(v25));
  _InterlockedIncrement(&dword_1C01FC550);
  if ( !KeTestSpinLock(&qword_1C01FC548) )
  {
    _InterlockedDecrement(&dword_1C01FC550);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v25);
    _InterlockedIncrement(&dword_1C01FC550);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v25);
  }
  v18 = IppFindCompartmentByIdUnderLock(&unk_1C01FC538, v16);
  _InterlockedDecrement(&dword_1C01FC550);
  v19 = v18;
  KeLowerIrql(v17);
  if ( v19 )
  {
    v20 = KfRaiseIrql(2u);
    memset(&v26, 0, sizeof(v26));
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 152));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v19 + 144)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 152));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v19 + 144), &v26);
      _InterlockedIncrement((volatile signed __int32 *)(v19 + 152));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v26);
    }
    v21 = *(_QWORD **)(v19 + 160);
    if ( v21 == (_QWORD *)(v19 + 160) )
    {
LABEL_50:
      v15 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v15 = (volatile signed __int32 *)(v21 - 21);
        if ( *((_DWORD *)v21 - 40) == v28 )
          break;
        v21 = (_QWORD *)*v21;
        if ( v21 == (_QWORD *)(v19 + 160) )
          goto LABEL_50;
      }
      _InterlockedIncrement(v15 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v19 + 152));
    KeLowerIrql(v20);
    IppDereferenceCompartment((PVOID)v19);
  }
  if ( v15 )
  {
    v4 = *((_DWORD *)v15 + 12);
    v6 = 1;
    if ( *((int *)v15 + 36) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v15 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v15 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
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
