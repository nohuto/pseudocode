/*
 * XREFs of IppSendNeighborSolicitation @ 0x1C009FCAC
 * Callers:
 *     IppSendNeighborProbe @ 0x1C009FA68 (IppSendNeighborProbe.c)
 *     IppNeighborSolicitationWorker @ 0x1C009FAE0 (IppNeighborSolicitationWorker.c)
 * Callees:
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C0177070 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppTraceNeighborDiscovery @ 0x1C0183C04 (IppTraceNeighborDiscovery.c)
 */

void __fastcall IppSendNeighborSolicitation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  volatile signed __int32 *v5; // rdi
  char v6; // r10
  __int64 v7; // rdx
  __int64 v8; // rbp
  __int64 v9; // rax
  _QWORD *v10; // r12
  volatile signed __int32 *v11; // r13
  _QWORD *v12; // rbx
  volatile signed __int32 *v13; // rsi
  __int64 v14; // rcx
  const IN6_ADDR *v15; // rdx
  __int64 Buf2; // [rsp+40h] [rbp-78h] BYREF
  __int64 v17; // [rsp+48h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  char v19; // [rsp+C0h] [rbp+8h]
  KIRQL NewIrql; // [rsp+C8h] [rbp+10h]
  __int64 v21; // [rsp+D0h] [rbp+18h]

  v21 = a3;
  v19 = a1;
  v3 = *(_QWORD *)(a2 + 8);
  v5 = 0LL;
  v6 = a1;
  v7 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v17 = v7;
  Buf2 = 0LL;
  if ( (byte_1C0206F35 & 2) != 0 )
  {
    if ( a3 )
      v15 = **(const IN6_ADDR ***)(a3 + 16);
    else
      v15 = &in6addr_any;
    v8 = a2 + 136;
    IppTraceNeighborDiscovery(v3, v15, a2 + 136, 11LL);
    a3 = v21;
    v6 = v19;
    v7 = v17;
  }
  else
  {
    v8 = a2 + 136;
  }
  if ( *(_DWORD *)(a2 + 64) > 1u
    || (v9 = *(_QWORD *)(a2 + 8), *(char *)(v9 + 400) < 0) && (*(_DWORD *)(*(_QWORD *)(v9 + 40) + 36LL) & 0x800) != 0 )
  {
    LOBYTE(a1) = v6;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64, __int64))(v7 + 304))(
      a1,
      v3,
      *(_QWORD *)(a2 + 16),
      a2,
      a3,
      v8,
      v8);
  }
  else
  {
    v10 = (_QWORD *)(v3 + 360);
    while ( 1 )
    {
      v11 = 0LL;
      NewIrql = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 296));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 288)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 296));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 288), &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v3 + 296));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v12 = (_QWORD *)(v3 + 360);
      if ( v5 && !*((_QWORD *)v5 + 6) )
        v12 = v5 + 16;
      do
      {
        v12 = (_QWORD *)*v12;
        if ( v12 == v10 )
          break;
        v11 = (volatile signed __int32 *)(v12 - 8);
      }
      while ( memcmp(v12 - 6, &Buf2, 8uLL) <= 0 );
      v13 = 0LL;
      if ( v12 != v10 )
        v13 = v11;
      if ( v13 )
        _InterlockedIncrement(v13 + 1);
      if ( v5 )
      {
        if ( *((int *)v5 + 1) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v5 + 1, 0xFFFFFFFF) == 1 )
        {
          if ( KeGetCurrentIrql() )
            IoQueueWorkItem(*((PIO_WORKITEM *)v5 + 7), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v5);
          else
            IppCleanupSubInterfaceWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, (PVOID)v5);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 296));
      KeLowerIrql(NewIrql);
      v5 = v13;
      if ( !v13 )
        break;
      v14 = v21;
      Buf2 = *((_QWORD *)v13 + 2);
      LOBYTE(v14) = v19;
      (*(void (__fastcall **)(__int64, __int64, volatile signed __int32 *, _QWORD, __int64, _QWORD, __int64))(v17 + 304))(
        v14,
        v3,
        v13,
        0LL,
        v21,
        0LL,
        v8);
    }
  }
}
