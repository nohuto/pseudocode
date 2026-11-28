/*
 * XREFs of IppProtocolGetNextExpirationTick @ 0x1C006D834
 * Callers:
 *     IppTimeout @ 0x1C006C640 (IppTimeout.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C006DC7C (RtlUpdateNextExpirationTick.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C006DD0C (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C006E930 (IppDereferenceCompartment.c)
 *     IppMfeSetGetNextExpirationTick @ 0x1C006EA40 (IppMfeSetGetNextExpirationTick.c)
 *     IppRouteSetGetNextExpirationTick @ 0x1C006EADC (IppRouteSetGetNextExpirationTick.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppProtocolGetNextExpirationTick(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r14d
  unsigned int i; // r13d
  _QWORD *v5; // r12
  _QWORD *j; // rax
  __int64 v7; // rdi
  unsigned int NextExpirationTimerWheelTick; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  _QWORD *v12; // r15
  __int64 v13; // rdi
  unsigned int LockArray_high; // ebx
  unsigned int v15; // edx
  __int64 v16; // r9
  unsigned int v17; // ecx
  int v18; // edx
  __int64 v19; // r10
  int v20; // edx
  __int64 v21; // r10
  int v22; // edx
  __int64 v23; // r10
  int v24; // edx
  __int64 v25; // r10
  char v26; // bl
  unsigned int v27; // [rsp+60h] [rbp+40h] BYREF
  unsigned int v28; // [rsp+68h] [rbp+48h]
  _QWORD *v29; // [rsp+70h] [rbp+50h]

  v28 = a2;
  v2 = 0;
  if ( *(_BYTE *)a1 )
  {
    v27 = 0;
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17736));
    for ( i = 0; i < *(_DWORD *)(a1 + 17724); ++i )
    {
      v5 = (_QWORD *)(*(_QWORD *)(a1 + 17728) + 16LL * i);
      for ( j = (_QWORD *)*v5; ; j = (_QWORD *)*v29 )
      {
        v29 = j;
        if ( j == v5 )
          break;
        v12 = j - 6;
        _InterlockedIncrement((volatile signed __int32 *)j - 4);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
        v13 = (__int64)(j + 90);
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)v13);
        v15 = *((_DWORD *)v12 + 272);
        _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v13 + 8)) + 1LL) << 6) + v13));
        v16 = v12[5];
        v17 = v27;
        if ( v15 && (!v27 || (int)(v15 - v27) < 0) )
        {
          v27 = v15;
          v17 = v15;
          *(_DWORD *)(v16 + 20928) = 0;
        }
        if ( v17 == v15 )
          *(_DWORD *)(v16 + 20928) |= 1u;
        if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v27) )
          *(_DWORD *)(v19 + 20928) = 0;
        if ( v27 == v18 )
          *(_DWORD *)(v19 + 20928) |= 2u;
        (*(void (__fastcall **)(_QWORD *, _QWORD))(a1 + 328))(v12 + 18, v28);
        RtlUpdateNextExpirationTick(&v27);
        IppRouteSetGetNextExpirationTick(v12);
        if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v27) )
          *(_DWORD *)(v21 + 20928) = 0;
        if ( v27 == v20 )
          *(_DWORD *)(v21 + 20928) |= 0x1000u;
        IppMfeSetGetNextExpirationTick(v12);
        if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v27) )
          *(_DWORD *)(v23 + 20928) = 0;
        if ( v27 == v22 )
          *(_DWORD *)(v23 + 20928) |= 0x2000u;
        if ( (char *)v12[5] == &Ipv4Global )
        {
          RtlAcquireReadLockAtDpcLevel(v12 + 208);
          _InterlockedDecrement((volatile signed __int32 *)v12 + 418);
        }
        if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v27) )
          *(_DWORD *)(v25 + 20928) = 0;
        if ( v27 == v24 )
          *(_DWORD *)(v25 + 20928) |= 0x4000u;
        RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17736));
        v26 = *((_BYTE *)v12 + 64);
        IppDereferenceCompartment(v12);
        if ( (v26 & 1) != 0 )
        {
          RtlUpdateNextExpirationTick(&v27);
          break;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
    if ( v27 )
      v2 = v27;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20304));
    v7 = *(_QWORD *)(a1 + 20392);
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v7);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v7) )
      RtlSuspendTimerWheel(v7);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20304));
    if ( NextExpirationTimerWheelTick && (!v2 || (int)(NextExpirationTimerWheelTick - v2) < 0) )
    {
      *(_DWORD *)(a1 + 20928) = 0;
      v2 = NextExpirationTimerWheelTick;
    }
    if ( v2 == NextExpirationTimerWheelTick )
      *(_DWORD *)(a1 + 20928) |= 0x8000u;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17920));
    v9 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 17912));
    if ( !v9 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 17912)) )
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 17912));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 17920));
    if ( v9 && (!v2 || (int)(v9 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 20928) = 0;
      v2 = v9;
    }
    if ( v2 == v9 )
      *(_DWORD *)(a1 + 20928) |= 0x10000u;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20568));
    v10 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 20560));
    if ( !v10 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20560)) )
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20560));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20568));
    if ( v10 && (!v2 || (int)(v10 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 20928) = 0;
      v2 = v10;
    }
    if ( v2 == v10 )
      *(_DWORD *)(a1 + 20928) |= 0x20000u;
  }
  return v2;
}
