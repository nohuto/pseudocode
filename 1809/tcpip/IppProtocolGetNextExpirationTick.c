/*
 * XREFs of IppProtocolGetNextExpirationTick @ 0x1C0064F7C
 * Callers:
 *     IppTimeout @ 0x1C0063E60 (IppTimeout.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C0065B38 (RtlUpdateNextExpirationTick.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0065BFC (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppMfeSetGetNextExpirationTick @ 0x1C00667E4 (IppMfeSetGetNextExpirationTick.c)
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x1C0066870 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppProtocolGetNextExpirationTick(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r14d
  unsigned int v4; // r14d
  __int64 **v5; // r12
  __int64 *i; // r13
  __int64 v7; // rdi
  unsigned int NextExpirationTimerWheelTick; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int LockArray_high; // ebx
  __int64 v13; // rdx
  int v14; // edx
  __int64 v15; // r10
  int v16; // edx
  __int64 v17; // r10
  unsigned int v18; // edi
  unsigned int v19; // eax
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // ebx
  __int64 v21; // r10
  unsigned int NextExpirationTick; // eax
  int v23; // edx
  __int64 v24; // r10
  __int64 v25; // rdx
  int v26; // edx
  __int64 v27; // r10
  char v28; // bl
  __int64 v29; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v31; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v32; // [rsp+98h] [rbp+50h]
  unsigned int v33; // [rsp+A0h] [rbp+58h]
  unsigned int v34; // [rsp+A8h] [rbp+60h]

  v32 = a2;
  v2 = 0;
  v34 = 0;
  if ( *(_BYTE *)a1 )
  {
    v31 = 0;
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19840));
    v33 = 0;
    if ( *(_DWORD *)(a1 + 19828) )
    {
      v4 = v33;
      do
      {
        v5 = (__int64 **)(*(_QWORD *)(a1 + 19832) + 16LL * v4);
        for ( i = *v5; i != (__int64 *)v5; i = (__int64 *)*i )
        {
          _InterlockedIncrement((volatile signed __int32 *)i - 4);
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)i + 90);
          v13 = *((unsigned int *)i + 260);
          _InterlockedDecrement((volatile signed __int32 *)&i[8 * (LockArray_high & (_DWORD)i[91]) + 98]);
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v31, v13) )
            *(_DWORD *)(v15 + 23040) = 0;
          if ( v31 == v14 )
            *(_DWORD *)(v15 + 23040) |= 1u;
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v31, *((unsigned int *)i + 22)) )
            *(_DWORD *)(v17 + 23040) = 0;
          if ( v31 == v16 )
            *(_DWORD *)(v17 + 23040) |= 2u;
          v18 = v32;
          v19 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(a1 + 336))(i + 12, v32);
          RtlUpdateNextExpirationTick(&v31, v19);
          RtlAcquireScalableWriteLockAtDpcLevel(i + 18, &LockHandle);
          NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(i[59]);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v31, NextExpirationTickAndTryToSuspendTimerWheel) )
            *(_DWORD *)(v21 + 23040) = 0;
          if ( v31 == NextExpirationTickAndTryToSuspendTimerWheel )
            *(_DWORD *)(v21 + 23040) |= 0x1000u;
          NextExpirationTick = IppMfeSetGetNextExpirationTick(i - 6);
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v31, NextExpirationTick) )
            *(_DWORD *)(v24 + 23040) = 0;
          if ( v31 == v23 )
            *(_DWORD *)(v24 + 23040) |= 0x2000u;
          if ( (char *)*(i - 1) == &Ipv4Global )
          {
            RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)i + 202);
            v25 = *((unsigned int *)i + 414);
            _InterlockedDecrement((volatile signed __int32 *)i + 406);
          }
          else
          {
            v25 = 0LL;
          }
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v31, v25) )
            *(_DWORD *)(v27 + 23040) = 0;
          if ( v31 == v26 )
            *(_DWORD *)(v27 + 23040) |= 0x4000u;
          RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19840));
          v28 = *((_BYTE *)i + 16);
          IppDereferenceCompartment(i - 6);
          if ( (v28 & 1) != 0 )
          {
            v29 = 1LL;
            if ( v18 != -1 )
              v29 = v18 + 1;
            RtlUpdateNextExpirationTick(&v31, v29);
            break;
          }
        }
        ++v4;
      }
      while ( v4 < *(_DWORD *)(a1 + 19828) );
      v2 = v34;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
    if ( v31 )
      v2 = v31;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22408));
    v7 = *(_QWORD *)(a1 + 22496);
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v7);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v7) )
      RtlSuspendTimerWheel(v7);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 22408));
    if ( NextExpirationTimerWheelTick && (!v2 || (int)(NextExpirationTimerWheelTick - v2) < 0) )
    {
      *(_DWORD *)(a1 + 23040) = 0;
      v2 = NextExpirationTimerWheelTick;
    }
    if ( v2 == NextExpirationTimerWheelTick )
      *(_DWORD *)(a1 + 23040) |= 0x8000u;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20024));
    v9 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 20016));
    if ( !v9 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20016)) )
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20016));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20024));
    if ( v9 && (!v2 || (int)(v9 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 23040) = 0;
      v2 = v9;
    }
    if ( v2 == v9 )
      *(_DWORD *)(a1 + 23040) |= 0x10000u;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22672));
    v10 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 22664));
    if ( !v10 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 22664)) )
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 22664));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 22672));
    if ( v10 && (!v2 || (int)(v10 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 23040) = 0;
      v2 = v10;
    }
    if ( v2 == v10 )
      *(_DWORD *)(a1 + 23040) |= 0x20000u;
  }
  return v2;
}
