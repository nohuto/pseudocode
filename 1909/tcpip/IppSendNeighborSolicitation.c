/*
 * XREFs of IppSendNeighborSolicitation @ 0x1C008BBAC
 * Callers:
 *     IppSendNeighborProbe @ 0x1C00861B0 (IppSendNeighborProbe.c)
 *     IppNeighborSolicitationWorker @ 0x1C008BA00 (IppNeighborSolicitationWorker.c)
 * Callees:
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C0178490 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppTraceNeighborDiscovery @ 0x1C01853B8 (IppTraceNeighborDiscovery.c)
 */

void __fastcall IppSendNeighborSolicitation(__int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v3; // rsi
  volatile signed __int32 *v4; // rbp
  char v7; // r10
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r14
  __int64 v11; // rax
  volatile signed __int32 *v12; // r12
  volatile signed __int32 *v13; // r15
  volatile signed __int32 **v14; // rbx
  volatile signed __int32 *v15; // rbx
  bool v16; // zf
  __int64 v17; // rcx
  const IN6_ADDR *v18; // rdx
  __int64 Buf2; // [rsp+40h] [rbp-68h] BYREF
  __int64 v20; // [rsp+48h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF
  char v22; // [rsp+B0h] [rbp+8h]
  KIRQL NewIrql; // [rsp+B8h] [rbp+10h]
  volatile signed __int32 *v24; // [rsp+C8h] [rbp+20h]

  v22 = a1;
  v3 = *(volatile signed __int32 **)(a2 + 8);
  v4 = 0LL;
  Buf2 = 0LL;
  v7 = a1;
  v8 = 0LL;
  v9 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v20 = v9;
  if ( (byte_1C020ACB5 & 2) != 0 )
  {
    if ( a3 )
      v18 = **(const IN6_ADDR ***)(a3 + 16);
    else
      v18 = &in6addr_any;
    v10 = a2 + 136;
    IppTraceNeighborDiscovery(v3, v18, a2 + 136, 11LL);
    v7 = v22;
    v9 = v20;
  }
  else
  {
    v10 = a2 + 136;
  }
  if ( *(_DWORD *)(a2 + 64) > 1u
    || (v11 = *(_QWORD *)(a2 + 8), *(char *)(v11 + 400) < 0) && (*(_DWORD *)(*(_QWORD *)(v11 + 40) + 36LL) & 0x800) != 0 )
  {
    LOBYTE(a1) = v7;
    (*(void (__fastcall **)(__int64, volatile signed __int32 *, _QWORD, __int64, __int64, __int64, __int64))(v9 + 296))(
      a1,
      v3,
      *(_QWORD *)(a2 + 16),
      a2,
      a3,
      v10,
      v10);
  }
  else
  {
    v12 = v3 + 90;
    v13 = v3 + 72;
    while ( 1 )
    {
      v24 = 0LL;
      NewIrql = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement(v13 + 2);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v13) )
      {
        _InterlockedDecrement(v13 + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v13, &LockHandle);
        _InterlockedIncrement(v13 + 2);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v14 = (volatile signed __int32 **)(v3 + 90);
      if ( v8 && !*((_QWORD *)v8 + 6) )
        v14 = (volatile signed __int32 **)(v8 + 16);
      v15 = *v14;
      v16 = v15 == v12;
      if ( v15 != v12 )
      {
        do
        {
          v24 = v15 - 16;
          if ( memcmp((const void *)(v15 - 12), &Buf2, 8uLL) > 0 )
            break;
          v15 = *(volatile signed __int32 **)v15;
        }
        while ( v15 != v12 );
        v13 = v3 + 72;
        v16 = v15 == v12;
      }
      if ( !v16 )
        v4 = v24;
      if ( v4 )
        _InterlockedIncrement(v4 + 1);
      if ( v8 )
      {
        if ( *((int *)v8 + 1) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v8 + 1, 0xFFFFFFFF) == 1 )
        {
          if ( KeGetCurrentIrql() )
            IoQueueWorkItem(*((PIO_WORKITEM *)v8 + 7), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v8);
          else
            IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)v8);
        }
      }
      _InterlockedDecrement(v3 + 74);
      KeLowerIrql(NewIrql);
      v8 = v4;
      v4 = 0LL;
      if ( !v8 )
        break;
      LOBYTE(v17) = v22;
      Buf2 = *((_QWORD *)v8 + 2);
      (*(void (__fastcall **)(__int64, volatile signed __int32 *, volatile signed __int32 *, _QWORD, __int64, _QWORD, __int64))(v20 + 296))(
        v17,
        v3,
        v8,
        0LL,
        a3,
        0LL,
        v10);
    }
  }
}
