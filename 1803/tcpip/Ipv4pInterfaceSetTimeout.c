/*
 * XREFs of Ipv4pInterfaceSetTimeout @ 0x1C000E130
 * Callers:
 *     <none>
 * Callees:
 *     IppAddressSetTimeout @ 0x1C000E698 (IppAddressSetTimeout.c)
 *     IppNeighborSetTimeout @ 0x1C000F688 (IppNeighborSetTimeout.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C000FA54 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C007FDE0 (IppNotifyLinkLocalAddressChange.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C008D95C (IppMulticastDiscoveryTimeout.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C01672F4 (IppMulticastDiscoveryVersionTimeout.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C017D128 (Ipv4pRouterDiscoveryTimeout.c)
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
  int v20; // eax
  KSPIN_LOCK v21; // rax
  KSPIN_LOCK v22; // rax
  struct _KLOCK_QUEUE_HANDLE v23; // [rsp+20h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v25; // [rsp+50h] [rbp-58h] BYREF

  v5 = a3;
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v23);
    _InterlockedAdd(SpinLock + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v23);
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
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 48, &LockHandle);
        while ( *((_DWORD *)v9 + 98) )
          ;
        if ( (int)(*((_DWORD *)v9 + 136) - a2) <= 0 )
        {
          v21 = *v9;
          *((_DWORD *)v9 + 136) = 0;
          (*(void (__fastcall **)(KSPIN_LOCK *))(*(_QWORD *)(v21 + 40) + 112LL))(v8 - 21);
          v22 = *v9;
          if ( *(int **)(*v9 + 40) == &Ipv4Global )
          {
            IppNotifyLinkLocalAddressChange(v8 - 21);
            v22 = *v9;
          }
          ++*(_DWORD *)(*(_QWORD *)(v22 + 40) + 20920LL);
          ++IppTimerProtocolTimersProcessed;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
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
        v20 = IppProcessMulticastDiscoveryTimeoutEvents(v8 - 21, v9[90], a2, 0LL);
        if ( v20 )
        {
          *(_DWORD *)(*(_QWORD *)(*v9 + 40) + 20932LL) += v20;
          IppTimerProtocolTimersProcessed += v20;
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
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v25);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v25);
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
        goto LABEL_30;
      v5 = a3;
    }
    *((_DWORD *)SpinLock + 10) |= 1u;
  }
LABEL_30:
  _InterlockedDecrement(SpinLock + 2);
}
