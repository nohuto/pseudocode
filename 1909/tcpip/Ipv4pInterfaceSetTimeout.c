/*
 * XREFs of Ipv4pInterfaceSetTimeout @ 0x1C00566D0
 * Callers:
 *     <none>
 * Callees:
 *     IppAddressSetTimeout @ 0x1C0056C90 (IppAddressSetTimeout.c)
 *     IppNeighborSetTimeout @ 0x1C00570C8 (IppNeighborSetTimeout.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C009AEE4 (IppMulticastDiscoveryTimeout.c)
 *     IppLinkLocalAddressConfigurationTimeout @ 0x1C009D444 (IppLinkLocalAddressConfigurationTimeout.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C01913B0 (IppMulticastDiscoveryVersionTimeout.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C01A4280 (Ipv4pRouterDiscoveryTimeout.c)
 */

void __fastcall Ipv4pInterfaceSetTimeout(volatile signed __int32 *SpinLock, unsigned int a2, char a3, char a4)
{
  char v5; // si
  KSPIN_LOCK *v8; // r15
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
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v21; // [rsp+38h] [rbp-50h] BYREF

  v5 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedAdd(SpinLock + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 2);
  if ( v8 != (KSPIN_LOCK *)(SpinLock + 4) )
  {
    while ( 1 )
    {
      v9 = v8 - 21;
      _InterlockedAdd((volatile signed __int32 *)v8 - 6, 1u);
      _InterlockedDecrement(SpinLock + 2);
      IppAddressSetTimeout(v8 - 21, a2);
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v8[20])
        || v9[40]
        || v5
        || (v9[44] & 1) != 0
        || *((_DWORD *)v9 + 77) > *((_DWORD *)v9 + 78)
        || *(_DWORD *)(v9[42] + 56) > *(_DWORD *)(v9[42] + 60) )
      {
        LOBYTE(v10) = v5;
        IppNeighborSetTimeout(v8 - 21, a2, v10);
      }
      if ( *((_DWORD *)v9 + 121) || a4 )
        Ipv4pRouterDiscoveryTimeout((__int64)(v8 - 21));
      if ( *((_DWORD *)v9 + 136) )
        IppLinkLocalAddressConfigurationTimeout(v8 - 21, a2);
      v11 = 2;
      v12 = (_DWORD *)v9 + 191;
      do
      {
        if ( *v12 && (int)(*v12 - a2) <= 0 )
          IppMulticastDiscoveryVersionTimeout(v8 - 21, (unsigned int)v11, a2);
        --v11;
        --v12;
      }
      while ( v11 >= 1 );
      v13 = v9[90];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v13)
        || (v14 = (_QWORD *)(v13 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v13 + 24) + 1) + 7)), (_QWORD *)*v14 != v14) )
      {
        IppMulticastDiscoveryTimeout(
          v8 - 21,
          v9[90],
          a2,
          9LL,
          LockHandle.LockQueue.Next,
          LockHandle.LockQueue.Lock,
          *(_QWORD *)&LockHandle.OldIrql);
      }
      v15 = v9[91];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v15)
        || (v16 = (_QWORD *)(v15 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v15 + 24) + 1) + 7)), (_QWORD *)*v16 != v16) )
      {
        IppMulticastDiscoveryTimeout(
          v8 - 21,
          v9[91],
          a2,
          10LL,
          LockHandle.LockQueue.Next,
          LockHandle.LockQueue.Lock,
          *(_QWORD *)&LockHandle.OldIrql);
      }
      v17 = v9[92];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v17)
        || (v18 = (_QWORD *)(v17 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v17 + 24) + 1) + 7)), (_QWORD *)*v18 != v18) )
      {
        IppMulticastDiscoveryTimeout(
          v8 - 21,
          v9[92],
          a2,
          11LL,
          LockHandle.LockQueue.Next,
          LockHandle.LockQueue.Lock,
          *(_QWORD *)&LockHandle.OldIrql);
      }
      memset(&v21, 0, sizeof(v21));
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v21);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v21);
      }
      v19 = v9[50] & 1;
      if ( *((int *)v9 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v9[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v8 - 21);
      if ( v19 )
        break;
      v8 = (KSPIN_LOCK *)*v8;
      if ( v8 == (KSPIN_LOCK *)(SpinLock + 4) )
        goto LABEL_34;
      v5 = a3;
    }
    *((_DWORD *)SpinLock + 10) |= 1u;
  }
LABEL_34:
  _InterlockedDecrement(SpinLock + 2);
}
