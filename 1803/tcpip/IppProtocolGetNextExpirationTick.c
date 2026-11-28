/*
 * XREFs of IppProtocolGetNextExpirationTick @ 0x1C000DC24
 * Callers:
 *     IppTimeout @ 0x1C000D160 (IppTimeout.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C000DFF8 (RtlUpdateNextExpirationTick.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C000E080 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x1C000E0F0 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppProtocolGetNextExpirationTick(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r14d
  unsigned int v4; // r14d
  __int64 **v5; // r12
  __int64 *i; // r13
  __int64 v7; // rdi
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int LockArray_high; // ebx
  __int64 v13; // r8
  unsigned int v14; // edx
  __int64 v15; // r9
  unsigned int v16; // ecx
  int v17; // edx
  __int64 v18; // r10
  unsigned int v19; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // ebx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r10
  __int64 v26; // rbx
  __int64 v27; // rbx
  unsigned int NextExpirationTimerWheelTick; // edi
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // r10
  __int64 v34; // rdx
  int v35; // edx
  __int64 v36; // r10
  char v37; // bl
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v43; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v44; // [rsp+A8h] [rbp+50h]
  unsigned int v45; // [rsp+B0h] [rbp+58h]
  unsigned int v46; // [rsp+B8h] [rbp+60h]

  v44 = a2;
  v2 = 0;
  v46 = 0;
  if ( *(_BYTE *)a1 )
  {
    v43 = 0;
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17744));
    v45 = 0;
    if ( *(_DWORD *)(a1 + 17732) )
    {
      v4 = v45;
      do
      {
        v5 = (__int64 **)(*(_QWORD *)(a1 + 17736) + 16LL * v4);
        for ( i = *v5; i != (__int64 *)v5; i = (__int64 *)*i )
        {
          _InterlockedIncrement((volatile signed __int32 *)i - 4);
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 17752));
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)i + 90);
          v14 = *((_DWORD *)i + 260);
          _InterlockedDecrement((volatile signed __int32 *)&i[8 * (LockArray_high & (_DWORD)i[91]) + 98]);
          v15 = *(i - 1);
          v16 = v43;
          if ( v14 && (!v43 || (int)(v14 - v43) < 0) )
          {
            v43 = v14;
            v16 = v14;
            *(_DWORD *)(v15 + 21040) = 0;
          }
          if ( v16 == v14 )
            *(_DWORD *)(v15 + 21040) |= 1u;
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v43, *((unsigned int *)i + 22), v13, v15) )
            *(_DWORD *)(v18 + 21040) = 0;
          if ( v43 == v17 )
            *(_DWORD *)(v18 + 21040) |= 2u;
          v19 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(a1 + 344))(i + 12, v44);
          RtlUpdateNextExpirationTick(&v43, v19, v20, v21);
          RtlAcquireScalableWriteLockAtDpcLevel(i + 18, &LockHandle);
          NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(i[59]);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v43, NextExpirationTickAndTryToSuspendTimerWheel, v23, v24) )
            *(_DWORD *)(v25 + 21040) = 0;
          if ( v43 == NextExpirationTickAndTryToSuspendTimerWheel )
            *(_DWORD *)(v25 + 21040) |= 0x1000u;
          v26 = i[83];
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v26 + 16), &v42);
          while ( *(_DWORD *)(v26 + 24) )
            ;
          v27 = *(_QWORD *)(i[83] + 32);
          NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v27);
          if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v27) )
            RtlSuspendTimerWheel(v27);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v43, NextExpirationTimerWheelTick, v29, v30) )
            *(_DWORD *)(v33 + 21040) = 0;
          if ( v43 == NextExpirationTimerWheelTick )
            *(_DWORD *)(v33 + 21040) |= 0x2000u;
          if ( (int *)*(i - 1) == &Ipv4Global )
          {
            RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)i + 202);
            v34 = *((unsigned int *)i + 414);
            _InterlockedDecrement((volatile signed __int32 *)i + 406);
          }
          else
          {
            v34 = 0LL;
          }
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v43, v34, v31, v32) )
            *(_DWORD *)(v36 + 21040) = 0;
          if ( v43 == v35 )
            *(_DWORD *)(v36 + 21040) |= 0x4000u;
          RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17744));
          v37 = *((_BYTE *)i + 16);
          IppDereferenceCompartment(i - 6);
          if ( (v37 & 1) != 0 )
          {
            v40 = 1LL;
            if ( v44 != -1 )
              v40 = v44 + 1;
            RtlUpdateNextExpirationTick(&v43, v40, v38, v39);
            break;
          }
        }
        ++v4;
      }
      while ( v4 < *(_DWORD *)(a1 + 17732) );
      v2 = v46;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17752));
    if ( v43 )
      v2 = v43;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20416));
    v7 = *(_QWORD *)(a1 + 20504);
    v8 = RtlGetNextExpirationTimerWheelTick(v7);
    if ( !v8 && !(unsigned __int8)RtlIsTimerWheelSuspended(v7) )
      RtlSuspendTimerWheel(v7);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20416));
    if ( v8 && (!v2 || (int)(v8 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 21040) = 0;
      v2 = v8;
    }
    if ( v2 == v8 )
      *(_DWORD *)(a1 + 21040) |= 0x8000u;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17928));
    v9 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 17920));
    if ( !v9 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 17920)) )
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 17920));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 17928));
    if ( v9 && (!v2 || (int)(v9 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 21040) = 0;
      v2 = v9;
    }
    if ( v2 == v9 )
      *(_DWORD *)(a1 + 21040) |= 0x10000u;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20680));
    v10 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 20672));
    if ( !v10 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20672)) )
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20672));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20680));
    if ( v10 && (!v2 || (int)(v10 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 21040) = 0;
      v2 = v10;
    }
    if ( v2 == v10 )
      *(_DWORD *)(a1 + 21040) |= 0x20000u;
  }
  return v2;
}
