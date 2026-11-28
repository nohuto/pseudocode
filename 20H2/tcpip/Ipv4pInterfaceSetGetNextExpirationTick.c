/*
 * XREFs of Ipv4pInterfaceSetGetNextExpirationTick @ 0x1C007FBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv4pInterfaceSetGetNextExpirationTick(volatile signed __int32 *SpinLock, int a2)
{
  volatile signed __int32 *v3; // r15
  int v4; // r14d
  int v5; // eax
  PKSPIN_LOCK v6; // rcx
  unsigned int v7; // ebx
  PKSPIN_LOCK i; // rax
  unsigned int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // r12
  unsigned int v12; // esi
  __int64 v13; // rcx
  char v14; // si
  volatile signed __int32 *v16; // rdi
  __int64 v17; // r13
  __int64 v18; // r12
  unsigned int NextExpirationTimerWheelTick; // esi
  __int64 v20; // rcx
  __int64 v21; // r12
  int v22; // esi
  __int64 v23; // rcx
  unsigned int v24; // ecx
  __int64 v25; // rdx
  unsigned int v26; // ecx
  __int64 v27; // rdx
  char v28; // si
  unsigned int *v29; // r12
  __int64 v30; // r15
  unsigned int v31; // ecx
  __int64 v32; // rdx
  __int64 v33; // r12
  unsigned int v34; // esi
  __int64 v35; // rcx
  __int64 v36; // r12
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+20h] [rbp-E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+38h] [rbp-C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+50h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v46; // [rsp+F8h] [rbp-8h] BYREF
  PKSPIN_LOCK *v49; // [rsp+178h] [rbp+78h]

  v3 = SpinLock;
  memset(&v37, 0, sizeof(v37));
  v4 = 1;
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(v3 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &v37);
    _InterlockedAdd(v3 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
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
    for ( i = (PKSPIN_LOCK)*((_QWORD *)v3 + 2); ; i = *v49 )
    {
      v49 = (PKSPIN_LOCK *)i;
      if ( i == v6 )
        break;
      v16 = (volatile signed __int32 *)(i - 22);
      _InterlockedAdd((volatile signed __int32 *)i - 6, 1u);
      _InterlockedDecrement(v3 + 2);
      v17 = (__int64)(i + 27);
      memset(&v38, 0, sizeof(v38));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &v38);
      while ( *(_DWORD *)(v17 + 8) )
        ;
      v18 = *((_QWORD *)v16 + 89);
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v18);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v18) )
        RtlSuspendTimerWheel(v18);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v38);
      v20 = *(_QWORD *)(*(_QWORD *)v16 + 40LL);
      if ( NextExpirationTimerWheelTick && (!v7 || (int)(NextExpirationTimerWheelTick - v7) < 0) )
      {
        v7 = NextExpirationTimerWheelTick;
        *(_DWORD *)(v20 + 23040) = 0;
      }
      if ( v7 == NextExpirationTimerWheelTick )
        *(_DWORD *)(v20 + 23040) |= 4u;
      memset(&v39, 0, sizeof(v39));
      _InterlockedAdd(v16 + 76, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v16 + 37) )
      {
        _InterlockedDecrement(v16 + 76);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v16 + 37, &v39);
        _InterlockedAdd(v16 + 76, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v39);
      }
      if ( *((_DWORD *)v16 + 89) > 0x1F4u )
        *((_DWORD *)v16 + 90) |= 1u;
      if ( *(_DWORD *)(*((_QWORD *)v16 + 43) + 56LL) > *(_DWORD *)(*((_QWORD *)v16 + 43) + 60LL)
        || (v16[90] & 1) != 0
        || *((_QWORD *)v16 + 41) )
      {
        v22 = a2 + 1;
        if ( a2 == -1 )
          v22 = 1;
      }
      else
      {
        v21 = *((_QWORD *)v16 + 42);
        v22 = RtlGetNextExpirationTimerWheelTick(v21);
        if ( !v22 && !(unsigned __int8)RtlIsTimerWheelSuspended(v21) )
          RtlSuspendTimerWheel(v21);
        if ( v22 )
        {
          if ( v22 - a2 <= 0 )
          {
            v22 = a2 + 1;
            if ( a2 == -1 )
              v22 = 1;
          }
        }
      }
      _InterlockedDecrement(v16 + 76);
      v23 = *(_QWORD *)(*(_QWORD *)v16 + 40LL);
      if ( v22 && (!v7 || (int)(v22 - v7) < 0) )
      {
        v7 = v22;
        *(_DWORD *)(v23 + 23040) = 0;
      }
      if ( v7 == v22 )
        *(_DWORD *)(v23 + 23040) |= 0x10u;
      memset(&v40, 0, sizeof(v40));
      _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v17) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &v40);
        _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
      }
      v24 = *((_DWORD *)v16 + 123);
      _InterlockedDecrement(v16 + 100);
      v25 = *(_QWORD *)(*(_QWORD *)v16 + 40LL);
      if ( v24 && (!v7 || (int)(v24 - v7) < 0) )
      {
        v7 = v24;
        *(_DWORD *)(v25 + 23040) = 0;
      }
      if ( v7 == v24 )
        *(_DWORD *)(v25 + 23040) |= 0x20u;
      memset(&v41, 0, sizeof(v41));
      _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v17) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &v41);
        _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
      }
      v26 = *((_DWORD *)v16 + 138);
      _InterlockedDecrement(v16 + 100);
      v27 = *(_QWORD *)(*(_QWORD *)v16 + 40LL);
      if ( v26 && (!v7 || (int)(v26 - v7) < 0) )
      {
        v7 = v26;
        *(_DWORD *)(v27 + 23040) = 0;
      }
      if ( v7 == v26 )
        *(_DWORD *)(v27 + 23040) |= 0x40u;
      v28 = 8;
      v29 = (unsigned int *)(v16 + 193);
      v30 = 2LL;
      do
      {
        memset(&v42, 0, sizeof(v42));
        _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v17) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v17 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &v42);
          _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
        }
        v31 = *v29;
        _InterlockedDecrement(v16 + 100);
        v32 = *(_QWORD *)(*(_QWORD *)v16 + 40LL);
        if ( v31 && (!v7 || (int)(v31 - v7) < 0) )
        {
          *(_DWORD *)(v32 + 23040) = 0;
          v7 = v31;
        }
        if ( v7 == v31 )
          *(_DWORD *)(v32 + 23040) |= 1 << v28;
        --v28;
        --v29;
        --v30;
      }
      while ( v30 );
      v3 = SpinLock;
      v33 = *((_QWORD *)v16 + 91);
      memset(&v43, 0, sizeof(v43));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &v43);
      while ( *(_DWORD *)(v17 + 8) )
        ;
      v34 = RtlGetNextExpirationTimerWheelTick(v33);
      if ( !v34 && !(unsigned __int8)RtlIsTimerWheelSuspended(v33) )
        RtlSuspendTimerWheel(v33);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
      v35 = *(_QWORD *)(*(_QWORD *)v16 + 40LL);
      if ( v34 && (!v7 || (int)(v34 - v7) < 0) )
      {
        *(_DWORD *)(v35 + 23040) = 0;
        v7 = v34;
      }
      if ( v7 == v34 )
        *(_DWORD *)(v35 + 23040) |= 0x200u;
      v36 = *((_QWORD *)v16 + 92);
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &LockHandle);
      while ( *(_DWORD *)(v17 + 8) )
        ;
      v9 = RtlGetNextExpirationTimerWheelTick(v36);
      if ( !v9 && !(unsigned __int8)RtlIsTimerWheelSuspended(v36) )
        RtlSuspendTimerWheel(v36);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v10 = *(_QWORD *)(*(_QWORD *)v16 + 40LL);
      if ( v9 && (!v7 || (int)(v9 - v7) < 0) )
      {
        *(_DWORD *)(v10 + 23040) = 0;
        v7 = v9;
      }
      if ( v7 == v9 )
        *(_DWORD *)(v10 + 23040) |= 0x400u;
      v11 = *((_QWORD *)v16 + 93);
      memset(&v45, 0, sizeof(v45));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &v45);
      while ( *(_DWORD *)(v17 + 8) )
        ;
      v12 = RtlGetNextExpirationTimerWheelTick(v11);
      if ( !v12 && !(unsigned __int8)RtlIsTimerWheelSuspended(v11) )
        RtlSuspendTimerWheel(v11);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
      v13 = *(_QWORD *)(*(_QWORD *)v16 + 40LL);
      if ( v12 && (!v7 || (int)(v12 - v7) < 0) )
      {
        *(_DWORD *)(v13 + 23040) = 0;
        v7 = v12;
      }
      if ( v7 == v12 )
        *(_DWORD *)(v13 + 23040) |= 0x800u;
      memset(&v46, 0, sizeof(v46));
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v46);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
      }
      v14 = v16[102] & 1;
      if ( *((int *)v16 + 38) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v16 + 38, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(
          *((PIO_WORKITEM *)v16 + 18),
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v16);
      if ( v14 )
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
