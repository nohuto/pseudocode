/*
 * XREFs of Ipv4pInterfaceSetTimeout @ 0x1C00762A0
 * Callers:
 *     <none>
 * Callees:
 *     IppAddressSetTimeout @ 0x1C0076918 (IppAddressSetTimeout.c)
 *     IppNeighborSetTimeout @ 0x1C0076D64 (IppNeighborSetTimeout.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C008DBB8 (IppNotifyLinkLocalAddressChange.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C00964E0 (IppMulticastDiscoveryTimeout.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C0174D64 (IppMulticastDiscoveryVersionTimeout.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C018CB20 (Ipv4pRouterDiscoveryTimeout.c)
 */

void __fastcall Ipv4pInterfaceSetTimeout(volatile signed __int32 *SpinLock, unsigned int a2, char a3, char a4)
{
  char v4; // si
  char v5; // r14
  KSPIN_LOCK *v8; // r12
  KSPIN_LOCK *v9; // rbx
  __int64 v10; // r8
  int v11; // esi
  _DWORD *v12; // r14
  KSPIN_LOCK v13; // rsi
  _QWORD *v14; // rax
  KSPIN_LOCK v15; // rsi
  _QWORD *v16; // rax
  KSPIN_LOCK v17; // rsi
  _QWORD *v18; // rax
  char v19; // si
  KSPIN_LOCK v20; // rax
  KSPIN_LOCK v21; // rax
  struct _KLOCK_QUEUE_HANDLE v22; // [rsp+20h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v24; // [rsp+50h] [rbp-20h] BYREF

  memset(&v22, 0, sizeof(v22));
  v4 = a4;
  v5 = a3;
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v22);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v22);
  }
  v8 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 2);
  if ( v8 != (KSPIN_LOCK *)(SpinLock + 4) )
  {
    while ( 1 )
    {
      v9 = v8 - 22;
      _InterlockedIncrement((volatile signed __int32 *)v8 - 6);
      _InterlockedDecrement(SpinLock + 2);
      IppAddressSetTimeout(v8 - 22, a2);
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v8[20])
        || v9[41]
        || v5
        || (v9[45] & 1) != 0
        || *((_DWORD *)v9 + 79) > *((_DWORD *)v9 + 80)
        || *(_DWORD *)(v9[43] + 56) > *(_DWORD *)(v9[43] + 60) )
      {
        LOBYTE(v10) = v5;
        IppNeighborSetTimeout(v8 - 22, a2, v10);
      }
      if ( *((_DWORD *)v9 + 123) || v4 )
      {
        LOBYTE(v10) = v4;
        Ipv4pRouterDiscoveryTimeout(v8 - 22, a2, v10);
      }
      if ( *((_DWORD *)v9 + 138) )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 49, &LockHandle);
        while ( *((_DWORD *)v9 + 100) )
          ;
        if ( (int)(*((_DWORD *)v9 + 138) - a2) <= 0 )
        {
          v20 = *v9;
          *((_DWORD *)v9 + 138) = 0;
          (*(void (__fastcall **)(KSPIN_LOCK *, _QWORD))(*(_QWORD *)(v20 + 40) + 96LL))(v8 - 22, 0LL);
          v21 = *v9;
          if ( *(char **)(*v9 + 40) == Ipv4Global )
          {
            IppNotifyLinkLocalAddressChange(v8 - 22);
            v21 = *v9;
          }
          ++*(_DWORD *)(*(_QWORD *)(v21 + 40) + 22912LL);
          ++IppTimerProtocolTimersProcessed;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v11 = 2;
      v12 = (_DWORD *)v9 + 193;
      do
      {
        if ( *v12 && (int)(*v12 - a2) <= 0 )
          IppMulticastDiscoveryVersionTimeout(v8 - 22, (unsigned int)v11, a2);
        --v11;
        --v12;
      }
      while ( v11 >= 1 );
      v13 = v9[91];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v13)
        || (v14 = (_QWORD *)(v13 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v13 + 24) + 1) + 7)), (_QWORD *)*v14 != v14) )
      {
        IppMulticastDiscoveryTimeout(
          v8 - 22,
          v9[91],
          a2,
          9LL,
          v22.LockQueue.Next,
          v22.LockQueue.Lock,
          *(_QWORD *)&v22.OldIrql);
      }
      v15 = v9[92];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v15)
        || (v16 = (_QWORD *)(v15 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v15 + 24) + 1) + 7)), (_QWORD *)*v16 != v16) )
      {
        IppMulticastDiscoveryTimeout(
          v8 - 22,
          v9[92],
          a2,
          10LL,
          v22.LockQueue.Next,
          v22.LockQueue.Lock,
          *(_QWORD *)&v22.OldIrql);
      }
      v17 = v9[93];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v17)
        || (v18 = (_QWORD *)(v17 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v17 + 24) + 1) + 7)), (_QWORD *)*v18 != v18) )
      {
        IppMulticastDiscoveryTimeout(
          v8 - 22,
          v9[93],
          a2,
          11LL,
          v22.LockQueue.Next,
          v22.LockQueue.Lock,
          *(_QWORD *)&v22.OldIrql);
      }
      memset(&v24, 0, sizeof(v24));
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v24);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v24);
      }
      v19 = v9[51] & 1;
      if ( *((int *)v9 + 38) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 38, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(
          (PIO_WORKITEM)v9[18],
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          v8 - 22);
      if ( v19 )
        break;
      v8 = (KSPIN_LOCK *)*v8;
      if ( v8 == (KSPIN_LOCK *)(SpinLock + 4) )
        goto LABEL_30;
      v4 = a4;
      v5 = a3;
    }
    *((_DWORD *)SpinLock + 10) |= 1u;
  }
LABEL_30:
  _InterlockedDecrement(SpinLock + 2);
}
