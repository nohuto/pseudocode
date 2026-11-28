/*
 * XREFs of Ipv6pInterfaceSetGetNextExpirationTick @ 0x1C005F920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pInterfaceSetGetNextExpirationTick(volatile signed __int32 *SpinLock, int a2)
{
  volatile signed __int32 *v3; // r15
  int v4; // r14d
  int v5; // eax
  PKSPIN_LOCK v6; // rcx
  unsigned int v7; // ebx
  PKSPIN_LOCK i; // rax
  unsigned int v9; // ecx
  __int64 v10; // rdx
  unsigned int v11; // ecx
  __int64 v12; // rdx
  char v13; // si
  unsigned int *v14; // r12
  __int64 v15; // r15
  unsigned int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // r12
  unsigned int v19; // esi
  __int64 v20; // rcx
  __int64 v21; // r12
  unsigned int v22; // esi
  __int64 v23; // rcx
  __int64 v24; // r12
  unsigned int v25; // esi
  __int64 v26; // rcx
  char v27; // si
  volatile signed __int32 *v29; // rdi
  __int64 v30; // r13
  __int64 v31; // r12
  unsigned int NextExpirationTimerWheelTick; // esi
  __int64 v33; // rcx
  __int64 v34; // r12
  unsigned int v35; // esi
  __int64 v36; // rcx
  __int64 v37; // r12
  int v38; // esi
  __int64 v39; // rcx
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+20h] [rbp-E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+38h] [rbp-C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+50h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v46; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v48; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v49; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+110h] [rbp+10h] BYREF
  PKSPIN_LOCK *v53; // [rsp+198h] [rbp+98h]

  v3 = SpinLock;
  memset(&v40, 0, sizeof(v40));
  v4 = 1;
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(v3 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &v40);
    _InterlockedAdd(v3 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
  }
  v5 = *((_DWORD *)v3 + 10);
  if ( (v5 & 1) != 0 )
  {
    *((_DWORD *)v3 + 10) = v5 & 0xFFFFFFFE;
    if ( a2 != -1 )
      v4 = a2 + 1;
    v7 = v4;
  }
  else
  {
    v6 = (PKSPIN_LOCK)(v3 + 4);
    v7 = 0;
    for ( i = (PKSPIN_LOCK)*((_QWORD *)v3 + 2); ; i = *v53 )
    {
      v53 = (PKSPIN_LOCK *)i;
      if ( i == v6 )
        break;
      v29 = (volatile signed __int32 *)(i - 21);
      _InterlockedAdd((volatile signed __int32 *)i - 6, 1u);
      _InterlockedDecrement(v3 + 2);
      v30 = (__int64)(i + 27);
      memset(&v41, 0, sizeof(v41));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v30, &v41);
      while ( *(_DWORD *)(v30 + 8) )
        ;
      v31 = *((_QWORD *)v29 + 89);
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v31);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v31) )
        RtlSuspendTimerWheel(v31);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
      v33 = *(_QWORD *)(*(_QWORD *)v29 + 40LL);
      if ( NextExpirationTimerWheelTick && (!v7 || (int)(NextExpirationTimerWheelTick - v7) < 0) )
      {
        *(_DWORD *)(v33 + 20928) = 0;
        v7 = NextExpirationTimerWheelTick;
      }
      if ( v7 == NextExpirationTimerWheelTick )
        *(_DWORD *)(v33 + 20928) |= 8u;
      memset(&v42, 0, sizeof(v42));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v30, &v42);
      while ( *(_DWORD *)(v30 + 8) )
        ;
      v34 = *((_QWORD *)v29 + 88);
      v35 = RtlGetNextExpirationTimerWheelTick(v34);
      if ( !v35 && !(unsigned __int8)RtlIsTimerWheelSuspended(v34) )
        RtlSuspendTimerWheel(v34);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
      v36 = *(_QWORD *)(*(_QWORD *)v29 + 40LL);
      if ( v35 && (!v7 || (int)(v35 - v7) < 0) )
      {
        v7 = v35;
        *(_DWORD *)(v36 + 20928) = 0;
      }
      if ( v7 == v35 )
        *(_DWORD *)(v36 + 20928) |= 4u;
      memset(&v43, 0, sizeof(v43));
      _InterlockedAdd(v29 + 74, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v29 + 36) )
      {
        _InterlockedDecrement(v29 + 74);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v29 + 36, &v43);
        _InterlockedAdd(v29 + 74, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
      }
      if ( *((_DWORD *)v29 + 87) > 0x1F4u )
        *((_DWORD *)v29 + 88) |= 1u;
      if ( *(_DWORD *)(*((_QWORD *)v29 + 42) + 56LL) > *(_DWORD *)(*((_QWORD *)v29 + 42) + 60LL)
        || (v29[88] & 1) != 0
        || *((_QWORD *)v29 + 40) )
      {
        v38 = a2 + 1;
        if ( a2 == -1 )
          v38 = 1;
      }
      else
      {
        v37 = *((_QWORD *)v29 + 41);
        v38 = RtlGetNextExpirationTimerWheelTick(v37);
        if ( !v38 && !(unsigned __int8)RtlIsTimerWheelSuspended(v37) )
          RtlSuspendTimerWheel(v37);
        if ( v38 )
        {
          if ( v38 - a2 <= 0 )
          {
            v38 = a2 + 1;
            if ( a2 == -1 )
              v38 = 1;
          }
        }
      }
      _InterlockedDecrement(v29 + 74);
      v39 = *(_QWORD *)(*(_QWORD *)v29 + 40LL);
      if ( v38 && (!v7 || (int)(v38 - v7) < 0) )
      {
        v7 = v38;
        *(_DWORD *)(v39 + 20928) = 0;
      }
      if ( v7 == v38 )
        *(_DWORD *)(v39 + 20928) |= 0x10u;
      memset(&v44, 0, sizeof(v44));
      _InterlockedAdd((volatile signed __int32 *)(v30 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v30) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v30 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v30, &v44);
        _InterlockedAdd((volatile signed __int32 *)(v30 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
      }
      v9 = *((_DWORD *)v29 + 121);
      _InterlockedDecrement(v29 + 98);
      v10 = *(_QWORD *)(*(_QWORD *)v29 + 40LL);
      if ( v9 && (!v7 || (int)(v9 - v7) < 0) )
      {
        v7 = v9;
        *(_DWORD *)(v10 + 20928) = 0;
      }
      if ( v7 == v9 )
        *(_DWORD *)(v10 + 20928) |= 0x20u;
      memset(&v45, 0, sizeof(v45));
      _InterlockedAdd((volatile signed __int32 *)(v30 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v30) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v30 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v30, &v45);
        _InterlockedAdd((volatile signed __int32 *)(v30 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
      }
      v11 = *((_DWORD *)v29 + 136);
      _InterlockedDecrement(v29 + 98);
      v12 = *(_QWORD *)(*(_QWORD *)v29 + 40LL);
      if ( v11 && (!v7 || (int)(v11 - v7) < 0) )
      {
        v7 = v11;
        *(_DWORD *)(v12 + 20928) = 0;
      }
      if ( v7 == v11 )
        *(_DWORD *)(v12 + 20928) |= 0x40u;
      v13 = 8;
      v14 = (unsigned int *)(v29 + 191);
      v15 = 2LL;
      do
      {
        memset(&v46, 0, sizeof(v46));
        _InterlockedAdd((volatile signed __int32 *)(v30 + 8), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v30) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v30 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v30, &v46);
          _InterlockedAdd((volatile signed __int32 *)(v30 + 8), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
        }
        v16 = *v14;
        _InterlockedDecrement(v29 + 98);
        v17 = *(_QWORD *)(*(_QWORD *)v29 + 40LL);
        if ( v16 && (!v7 || (int)(v16 - v7) < 0) )
        {
          *(_DWORD *)(v17 + 20928) = 0;
          v7 = v16;
        }
        if ( v7 == v16 )
          *(_DWORD *)(v17 + 20928) |= 1 << v13;
        --v13;
        --v14;
        --v15;
      }
      while ( v15 );
      v3 = SpinLock;
      v18 = *((_QWORD *)v29 + 90);
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v30, &LockHandle);
      while ( *(_DWORD *)(v30 + 8) )
        ;
      v19 = RtlGetNextExpirationTimerWheelTick(v18);
      if ( !v19 && !(unsigned __int8)RtlIsTimerWheelSuspended(v18) )
        RtlSuspendTimerWheel(v18);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v20 = *(_QWORD *)(*(_QWORD *)v29 + 40LL);
      if ( v19 && (!v7 || (int)(v19 - v7) < 0) )
      {
        *(_DWORD *)(v20 + 20928) = 0;
        v7 = v19;
      }
      if ( v7 == v19 )
        *(_DWORD *)(v20 + 20928) |= 0x200u;
      v21 = *((_QWORD *)v29 + 91);
      memset(&v48, 0, sizeof(v48));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v30, &v48);
      while ( *(_DWORD *)(v30 + 8) )
        ;
      v22 = RtlGetNextExpirationTimerWheelTick(v21);
      if ( !v22 && !(unsigned __int8)RtlIsTimerWheelSuspended(v21) )
        RtlSuspendTimerWheel(v21);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v48);
      v23 = *(_QWORD *)(*(_QWORD *)v29 + 40LL);
      if ( v22 && (!v7 || (int)(v22 - v7) < 0) )
      {
        *(_DWORD *)(v23 + 20928) = 0;
        v7 = v22;
      }
      if ( v7 == v22 )
        *(_DWORD *)(v23 + 20928) |= 0x400u;
      v24 = *((_QWORD *)v29 + 92);
      memset(&v49, 0, sizeof(v49));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v30, &v49);
      while ( *(_DWORD *)(v30 + 8) )
        ;
      v25 = RtlGetNextExpirationTimerWheelTick(v24);
      if ( !v25 && !(unsigned __int8)RtlIsTimerWheelSuspended(v24) )
        RtlSuspendTimerWheel(v24);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v49);
      v26 = *(_QWORD *)(*(_QWORD *)v29 + 40LL);
      if ( v25 && (!v7 || (int)(v25 - v7) < 0) )
      {
        *(_DWORD *)(v26 + 20928) = 0;
        v7 = v25;
      }
      if ( v7 == v25 )
        *(_DWORD *)(v26 + 20928) |= 0x800u;
      memset(&v50, 0, sizeof(v50));
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v50);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
      }
      v27 = v29[100] & 1;
      if ( *((int *)v29 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v29 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v29 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v29);
      if ( v27 )
      {
        v7 = a2 + 1;
        if ( a2 == -1 )
          v7 = 1;
        break;
      }
      v6 = (PKSPIN_LOCK)(SpinLock + 4);
    }
  }
  _InterlockedDecrement(v3 + 2);
  return v7;
}
