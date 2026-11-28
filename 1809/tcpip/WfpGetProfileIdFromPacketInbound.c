/*
 * XREFs of WfpGetProfileIdFromPacketInbound @ 0x1C00C17D8
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C0008480 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0017220 (WfpAlepAuthorizeAccept.c)
 *     WfpAleAuthorizeAccept @ 0x1C0019AD0 (WfpAleAuthorizeAccept.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F5C (WfpAleInsertRemoteEndpoint.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00C0630 (WfpInspectReceiveControlShimV6.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00C1398 (WfpInspectReceiveControlShimV4.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00C7F68 (WfpGetProfileIdFromInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpGetProfileIdFromPacketInbound(int **a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned int v4; // r15d
  int v5; // r13d
  int v6; // r12d
  volatile signed __int32 *v7; // rdi
  int ThreadObjectCompartmentId; // ebp
  KIRQL v9; // r14
  _QWORD **v10; // rcx
  _QWORD *i; // rax
  _QWORD *v12; // rbx
  KIRQL v13; // bp
  _QWORD *v14; // rax
  volatile signed __int32 *v15; // rbx
  int v16; // ebp
  KIRQL v17; // r14
  _QWORD **v18; // rcx
  _QWORD *j; // rax
  _QWORD *v20; // rdi
  KIRQL v21; // bp
  _QWORD *v22; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v25; // [rsp+38h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v26; // [rsp+50h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v27; // [rsp+68h] [rbp-50h] BYREF
  int v29; // [rsp+C8h] [rbp+10h]

  v3 = 0;
  v4 = 0;
  v29 = *(_DWORD *)(a3 + 272);
  v5 = 0;
  v6 = 0;
  if ( !v29 )
  {
LABEL_52:
    v3 = v4;
LABEL_53:
    if ( v5 )
      return v3;
    goto LABEL_55;
  }
  v7 = 0LL;
  ThreadObjectCompartmentId = **a1;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01FD858);
  if ( !KeTestSpinLock(&qword_1C01FD850) )
  {
    _InterlockedDecrement(&dword_1C01FD858);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD850, &LockHandle);
    _InterlockedIncrement(&dword_1C01FD858);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v10 = (_QWORD **)(qword_1C01FD848 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD844 - 1)));
  for ( i = *v10; i != v10; i = (_QWORD *)*i )
  {
    v12 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v12 + 8);
      goto LABEL_10;
    }
  }
  v12 = 0LL;
LABEL_10:
  _InterlockedDecrement(&dword_1C01FD858);
  KeLowerIrql(v9);
  if ( v12 )
  {
    v13 = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)v12 + 38, 1u);
    if ( !KeTestSpinLock(v12 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v12 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v12 + 18, &v25);
      _InterlockedAdd((volatile signed __int32 *)v12 + 38, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v25);
    }
    v14 = (_QWORD *)v12[20];
    if ( v14 == v12 + 20 )
    {
LABEL_62:
      v7 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v7 = (volatile signed __int32 *)(v14 - 21);
        if ( *((_DWORD *)v14 - 40) == v29 )
          break;
        v14 = (_QWORD *)*v14;
        if ( v14 == v12 + 20 )
          goto LABEL_62;
      }
      _InterlockedAdd(v7 + 36, 1u);
    }
    _InterlockedDecrement((volatile signed __int32 *)v12 + 38);
    KeLowerIrql(v13);
    if ( *((int *)v12 + 8) <= 0 )
      goto LABEL_68;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v12[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v12);
  }
  if ( v7 )
  {
    v5 = 1;
    v3 = *((_DWORD *)v7 + 12);
    if ( *((int *)v7 + 36) <= 0 )
      goto LABEL_68;
    if ( _InterlockedExchangeAdd(v7 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v7 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v7);
  }
  v15 = 0LL;
  v16 = **a1;
  if ( !v16 )
    v16 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v17 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01F7D88);
  if ( !KeTestSpinLock(&qword_1C01F7D80) )
  {
    _InterlockedDecrement(dword_1C01F7D88);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v26);
    _InterlockedIncrement(dword_1C01F7D88);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v26);
  }
  v18 = (_QWORD **)(qword_1C01F7D78 + 16LL * (v16 & (unsigned int)(dword_1C01F7D74 - 1)));
  for ( j = *v18; j != v18; j = (_QWORD *)*j )
  {
    v20 = j - 6;
    if ( *((_DWORD *)j - 12) == v16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v20 + 8);
      goto LABEL_33;
    }
  }
  v20 = 0LL;
LABEL_33:
  _InterlockedDecrement(dword_1C01F7D88);
  KeLowerIrql(v17);
  if ( v20 )
  {
    v21 = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)v20 + 38, 1u);
    if ( !KeTestSpinLock(v20 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v20 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v20 + 18, &v27);
      _InterlockedAdd((volatile signed __int32 *)v20 + 38, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v27);
    }
    v22 = (_QWORD *)v20[20];
    if ( v22 == v20 + 20 )
    {
LABEL_66:
      v15 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v15 = (volatile signed __int32 *)(v22 - 21);
        if ( *((_DWORD *)v22 - 40) == v29 )
          break;
        v22 = (_QWORD *)*v22;
        if ( v22 == v20 + 20 )
          goto LABEL_66;
      }
      _InterlockedAdd(v15 + 36, 1u);
    }
    _InterlockedDecrement((volatile signed __int32 *)v20 + 38);
    KeLowerIrql(v21);
    if ( *((int *)v20 + 8) <= 0 )
      goto LABEL_68;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v20[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v20);
  }
  if ( !v15 )
    goto LABEL_48;
  v6 = 1;
  v4 = *((_DWORD *)v15 + 12);
  if ( *((int *)v15 + 36) <= 0 )
LABEL_68:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v15 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v15 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
LABEL_48:
  if ( v5 )
  {
    if ( !v6 )
      goto LABEL_53;
  }
  else if ( !v6 )
  {
LABEL_51:
    if ( v3 < v4 )
      goto LABEL_53;
    goto LABEL_52;
  }
  if ( v5 )
    goto LABEL_51;
  v3 = v4;
LABEL_55:
  if ( !v6 )
    return *((unsigned int *)a1 + 12);
  return v3;
}
