/*
 * XREFs of IppGetNextInterfaceForThread @ 0x1C006AB90
 * Callers:
 *     IpGetAllInterfaceParameters @ 0x1C0068B30 (IpGetAllInterfaceParameters.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C006AA50 (IpEnumerateAllUnicastAddresses.c)
 *     IpGetAllNeighborParameters @ 0x1C007BF10 (IpGetAllNeighborParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0097B1C (IppGetAllLocalAddressParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0184690 (IpSetAllNeighborParameters.c)
 * Callees:
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 */

volatile signed __int32 *__fastcall IppGetNextInterfaceForThread(__int64 a1, __int64 a2, const void *a3)
{
  _QWORD *v3; // rbx
  volatile signed __int32 *v7; // r12
  int ThreadObjectCompartmentId; // esi
  KIRQL v9; // r15
  _QWORD **v10; // rcx
  _QWORD *v11; // rdx
  _QWORD *v12; // r14
  _QWORD **v13; // r15
  _QWORD *i; // rsi
  volatile signed __int32 *v15; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v20; // [rsp+38h] [rbp-40h] BYREF
  KIRQL v21; // [rsp+88h] [rbp+10h]

  v3 = 0LL;
  v7 = 0LL;
  if ( *(_DWORD *)a2 == -1 )
  {
    v12 = (_QWORD *)(a1 + 17752);
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a2 + 4);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2);
    v9 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17736), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v10 = (_QWORD **)(*(_QWORD *)(a1 + 17728)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17724) - 1)));
    v11 = *v10;
    if ( *v10 != v10 )
    {
      while ( *((_DWORD *)v11 - 12) != ThreadObjectCompartmentId )
      {
        v11 = (_QWORD *)*v11;
        if ( v11 == v10 )
          goto LABEL_9;
      }
      _InterlockedIncrement((volatile signed __int32 *)v11 - 4);
      v3 = v11 - 6;
    }
LABEL_9:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
    KeLowerIrql(v9);
    if ( !v3 )
      return 0LL;
    v12 = v3 + 18;
  }
  v13 = (_QWORD **)(v12 + 2);
  v21 = KfRaiseIrql(2u);
  memset(&v20, 0, sizeof(v20));
  _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
  if ( !KeTestSpinLock(v12) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v12 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v12, &v20);
    _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v20);
  }
  for ( i = *v13; i != v13; i = (_QWORD *)*i )
  {
    if ( v3 )
    {
      v15 = (volatile signed __int32 *)(i - 21);
    }
    else
    {
      v15 = (volatile signed __int32 *)(i - 19);
      v17 = *(i - 19);
      v18 = *(_QWORD *)(v17 + 4) - *(_QWORD *)(a2 + 8);
      if ( !v18 )
        v18 = *(_QWORD *)(v17 + 12) - *(_QWORD *)(a2 + 16);
      if ( v18 )
        continue;
    }
    if ( !a3 || memcmp((const void *)(v15 + 4), a3, 8uLL) > 0 )
    {
      v7 = v15;
      _InterlockedIncrement(v15 + 36);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)v12 + 2);
  KeLowerIrql(v21);
  if ( v3 )
  {
    if ( *((int *)v3 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v3[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v3);
  }
  return v7;
}
