/*
 * XREFs of Ipv6pInterfaceSetGetNextExpirationTick @ 0x1C003DF80
 * Callers:
 *     <none>
 * Callees:
 *     IppTimerTrackAndUpdateNextExpirationTick @ 0x1C003E700 (IppTimerTrackAndUpdateNextExpirationTick.c)
 *     Ipv6pRouterDnsGetNextExpirationTick @ 0x1C00A7B50 (Ipv6pRouterDnsGetNextExpirationTick.c)
 */

__int64 __fastcall Ipv6pInterfaceSetGetNextExpirationTick(volatile signed __int32 *SpinLock, int a2)
{
  int v2; // r12d
  int v4; // eax
  PKSPIN_LOCK v6; // rax
  PKSPIN_LOCK v7; // r13
  volatile signed __int32 *v8; // rbx
  __int64 v9; // r14
  unsigned int NextExpirationTimerWheelTick; // r15d
  __int64 v11; // r14
  unsigned int v12; // r15d
  __int64 v13; // r15
  unsigned int v14; // r14d
  __int64 v15; // r9
  __int64 v16; // r9
  unsigned int v17; // r14d
  unsigned int *v18; // r15
  __int64 v19; // r12
  __int64 v20; // r9
  __int64 v21; // r14
  unsigned int v22; // r15d
  __int64 v23; // r14
  unsigned int v24; // r15d
  __int64 v25; // r14
  unsigned int v26; // edi
  unsigned int NextExpirationTick; // eax
  char v28; // di
  int v29; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+48h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v32; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v33; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v41; // [rsp+180h] [rbp+80h] BYREF
  int v42; // [rsp+188h] [rbp+88h]

  v42 = a2;
  v2 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedAdd(SpinLock + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v4 = *((_DWORD *)SpinLock + 10);
  if ( (v4 & 1) != 0 )
  {
    *((_DWORD *)SpinLock + 10) = v4 & 0xFFFFFFFE;
    v41 = v2 + 1;
    if ( v2 == -1 )
      v41 = 1;
  }
  else
  {
    v41 = 0;
    v6 = (PKSPIN_LOCK)(SpinLock + 4);
    v7 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 2);
    while ( v7 != v6 )
    {
      v8 = (volatile signed __int32 *)(v7 - 22);
      _InterlockedAdd((volatile signed __int32 *)v7 - 6, 1u);
      _InterlockedDecrement(SpinLock + 2);
      memset(&v31, 0, sizeof(v31));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v7 + 27, &v31);
      while ( *((_DWORD *)v7 + 56) )
        ;
      v9 = *((_QWORD *)v8 + 90);
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v9);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v9) )
        RtlSuspendTimerWheel(v9);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
      IppTimerTrackAndUpdateNextExpirationTick(
        *(_QWORD *)(*(_QWORD *)v8 + 40LL),
        3LL,
        &v41,
        NextExpirationTimerWheelTick);
      memset(&v32, 0, sizeof(v32));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v7 + 27, &v32);
      while ( *((_DWORD *)v7 + 56) )
        ;
      v11 = *((_QWORD *)v8 + 89);
      v12 = RtlGetNextExpirationTimerWheelTick(v11);
      if ( !v12 && !(unsigned __int8)RtlIsTimerWheelSuspended(v11) )
        RtlSuspendTimerWheel(v11);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v8 + 40LL), 2LL, &v41, v12);
      memset(&v33, 0, sizeof(v33));
      _InterlockedAdd(v8 + 76, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v8 + 37) )
      {
        _InterlockedDecrement(v8 + 76);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8 + 37, &v33);
        _InterlockedAdd(v8 + 76, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v33);
      }
      if ( *((_DWORD *)v8 + 89) > 0x1F4u )
        *((_DWORD *)v8 + 90) |= 1u;
      if ( *(_DWORD *)(*((_QWORD *)v8 + 43) + 56LL) > *(_DWORD *)(*((_QWORD *)v8 + 43) + 60LL)
        || (v8[90] & 1) != 0
        || *((_QWORD *)v8 + 41) )
      {
        v14 = v2 + 1;
        if ( v2 == -1 )
          v14 = 1;
      }
      else
      {
        v13 = *((_QWORD *)v8 + 42);
        v14 = RtlGetNextExpirationTimerWheelTick(v13);
        if ( !v14 && !(unsigned __int8)RtlIsTimerWheelSuspended(v13) )
          RtlSuspendTimerWheel(v13);
        if ( v14 )
        {
          if ( (int)(v14 - v2) <= 0 )
          {
            v14 = v2 + 1;
            if ( v2 == -1 )
              v14 = 1;
          }
        }
      }
      _InterlockedDecrement(v8 + 76);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v8 + 40LL), 4LL, &v41, v14);
      memset(&v34, 0, sizeof(v34));
      _InterlockedAdd((volatile signed __int32 *)v7 + 56, 1u);
      if ( !KeTestSpinLock(v7 + 27) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v7 + 56);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v7 + 27, &v34);
        _InterlockedAdd((volatile signed __int32 *)v7 + 56, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
      }
      v15 = *((unsigned int *)v8 + 123);
      _InterlockedDecrement(v8 + 100);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v8 + 40LL), 5LL, &v41, v15);
      memset(&v35, 0, sizeof(v35));
      _InterlockedAdd((volatile signed __int32 *)v7 + 56, 1u);
      if ( !KeTestSpinLock(v7 + 27) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v7 + 56);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v7 + 27, &v35);
        _InterlockedAdd((volatile signed __int32 *)v7 + 56, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v35);
      }
      v16 = *((unsigned int *)v8 + 138);
      _InterlockedDecrement(v8 + 100);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v8 + 40LL), 6LL, &v41, v16);
      v17 = 8;
      v18 = (unsigned int *)(v8 + 193);
      v19 = 2LL;
      do
      {
        memset(&v36, 0, sizeof(v36));
        _InterlockedIncrement((volatile signed __int32 *)v7 + 56);
        if ( !KeTestSpinLock(v7 + 27) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v7 + 56);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v7 + 27, &v36);
          _InterlockedIncrement((volatile signed __int32 *)v7 + 56);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
        }
        v20 = *v18;
        _InterlockedDecrement(v8 + 100);
        IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v8 + 40LL), v17--, &v41, v20);
        --v18;
        --v19;
      }
      while ( v19 );
      v21 = *((_QWORD *)v8 + 91);
      memset(&v37, 0, sizeof(v37));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v7 + 27, &v37);
      while ( *((_DWORD *)v7 + 56) )
        ;
      v22 = RtlGetNextExpirationTimerWheelTick(v21);
      if ( !v22 && !(unsigned __int8)RtlIsTimerWheelSuspended(v21) )
        RtlSuspendTimerWheel(v21);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v8 + 40LL), 9LL, &v41, v22);
      v23 = *((_QWORD *)v8 + 92);
      memset(&v38, 0, sizeof(v38));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v7 + 27, &v38);
      while ( *((_DWORD *)v7 + 56) )
        ;
      v24 = RtlGetNextExpirationTimerWheelTick(v23);
      if ( !v24 && !(unsigned __int8)RtlIsTimerWheelSuspended(v23) )
        RtlSuspendTimerWheel(v23);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v38);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v8 + 40LL), 10LL, &v41, v24);
      v25 = *((_QWORD *)v8 + 93);
      memset(&v39, 0, sizeof(v39));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v7 + 27, &v39);
      while ( *((_DWORD *)v7 + 56) )
        ;
      v26 = RtlGetNextExpirationTimerWheelTick(v25);
      if ( !v26 && !(unsigned __int8)RtlIsTimerWheelSuspended(v25) )
        RtlSuspendTimerWheel(v25);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v39);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v8 + 40LL), 11LL, &v41, v26);
      NextExpirationTick = Ipv6pRouterDnsGetNextExpirationTick(v7 - 22);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v8 + 40LL), 18LL, &v41, NextExpirationTick);
      memset(&v40, 0, sizeof(v40));
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v40);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
      }
      v28 = v8[102] & 1;
      if ( *((int *)v8 + 38) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v8 + 38, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(
          *((PIO_WORKITEM *)v8 + 18),
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          v7 - 22);
      if ( v28 )
      {
        v29 = v42 + 1;
        if ( v42 == -1 )
          v29 = 1;
        v41 = v29;
        break;
      }
      v7 = (PKSPIN_LOCK)*v7;
      v6 = (PKSPIN_LOCK)(SpinLock + 4);
      v2 = v42;
    }
  }
  _InterlockedDecrement(SpinLock + 2);
  return v41;
}
