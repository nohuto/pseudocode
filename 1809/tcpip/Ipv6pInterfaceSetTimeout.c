/*
 * XREFs of Ipv6pInterfaceSetTimeout @ 0x1C008ACE0
 * Callers:
 *     <none>
 * Callees:
 *     IppAddressSetTimeout @ 0x1C008B048 (IppAddressSetTimeout.c)
 *     IppNeighborSetTimeout @ 0x1C008B464 (IppNeighborSetTimeout.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C00A5C88 (Ipv6pRouterDiscoveryTimeout.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C00A6400 (IppMulticastDiscoveryTimeout.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A6544 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     Ipv6pRouterDnsTimeout @ 0x1C00E4D5C (Ipv6pRouterDnsTimeout.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C0190154 (IppMulticastDiscoveryVersionTimeout.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01AB020 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 */

void __fastcall Ipv6pInterfaceSetTimeout(
        volatile signed __int32 *SpinLock,
        unsigned int a2,
        unsigned __int8 a3,
        unsigned __int8 a4)
{
  unsigned __int8 v5; // di
  KSPIN_LOCK *v8; // r15
  KSPIN_LOCK *v9; // rbx
  int v10; // edi
  _DWORD *v11; // rsi
  KSPIN_LOCK v12; // rdi
  _QWORD *v13; // rax
  int v14; // eax
  KSPIN_LOCK v15; // rdi
  _QWORD *v16; // rax
  KSPIN_LOCK v17; // rdi
  _QWORD *v18; // rax
  char v19; // di
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v21; // [rsp+38h] [rbp-50h] BYREF

  v5 = a3;
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 2);
  if ( v8 != (KSPIN_LOCK *)(SpinLock + 4) )
  {
    while ( 1 )
    {
      v9 = v8 - 21;
      _InterlockedIncrement((volatile signed __int32 *)v8 - 6);
      _InterlockedDecrement(SpinLock + 2);
      IppAddressSetTimeout(v8 - 21, a2);
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v8[68]) )
        Ipv6pHandleAnycastAdvertisementTimeout(v8 - 21, a2);
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v9[41])
        || v9[40]
        || v5
        || (v9[44] & 1) != 0
        || *((_DWORD *)v9 + 77) > *((_DWORD *)v9 + 78)
        || *(_DWORD *)(v9[42] + 56) > *(_DWORD *)(v9[42] + 60) )
      {
        IppNeighborSetTimeout(v8 - 21, a2, v5);
      }
      if ( *((_DWORD *)v9 + 121) || a4 || (KSPIN_LOCK *)v9[58] != v9 + 58 && (v9[50] & 2) == 0 )
        Ipv6pRouterDiscoveryTimeout(v8 - 21, a2, a4);
      v10 = 2;
      v11 = (_DWORD *)v9 + 191;
      do
      {
        if ( *v11 && (int)(*v11 - a2) <= 0 )
          IppMulticastDiscoveryVersionTimeout(v8 - 21, (unsigned int)v10, a2);
        --v10;
        --v11;
      }
      while ( v10 >= 1 );
      v12 = v9[90];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v12)
        || (v13 = (_QWORD *)(v12 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v12 + 24) + 1) + 7)), (_QWORD *)*v13 != v13) )
      {
        v14 = IppProcessMulticastDiscoveryTimeoutEvents(v8 - 21, v9[90], a2, 0LL);
        if ( v14 )
        {
          *(_DWORD *)(*(_QWORD *)(*v9 + 40) + 22924LL) += v14;
          IppTimerProtocolTimersProcessed += v14;
        }
      }
      v15 = v9[91];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v15)
        || (v16 = (_QWORD *)(v15 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v15 + 24) + 1) + 7)), (_QWORD *)*v16 != v16) )
      {
        IppMulticastDiscoveryTimeout(v8 - 21, v9[91], a2, 10LL);
      }
      v17 = v9[92];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v17)
        || (v18 = (_QWORD *)(v17 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v17 + 24) + 1) + 7)), (_QWORD *)*v18 != v18) )
      {
        IppMulticastDiscoveryTimeout(v8 - 21, v9[92], a2, 11LL);
      }
      Ipv6pRouterDnsTimeout(v8 - 21, a2);
      _InterlockedIncrement(SpinLock + 2);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v21);
        _InterlockedIncrement(SpinLock + 2);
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
      v5 = a3;
      if ( v8 == (KSPIN_LOCK *)(SpinLock + 4) )
        goto LABEL_40;
    }
    *((_DWORD *)SpinLock + 10) |= 1u;
  }
LABEL_40:
  _InterlockedDecrement(SpinLock + 2);
}
