/*
 * XREFs of IppGetThreadCompartmentInfo @ 0x1C0068AA4
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C0062180 (IpGetAllNeighborParameters.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C0068080 (IpEnumerateAllUnicastAddresses.c)
 *     IpEnumerateAllAnycastAddresses @ 0x1C00AA7E0 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllMulticastAddresses @ 0x1C00AA8F0 (IpEnumerateAllMulticastAddresses.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C00DCFF0 (IppIsCompartmentAccessibleByThread.c)
 *     IpSetAllNeighborParameters @ 0x1C00DFCD0 (IpSetAllNeighborParameters.c)
 *     IpGetAllSitePrefixParameters @ 0x1C01796A0 (IpGetAllSitePrefixParameters.c)
 *     IpEnumerateAllNeighbors @ 0x1C0182E20 (IpEnumerateAllNeighbors.c)
 *     IppGetAllLocalAddressParameters @ 0x1C01854C8 (IppGetAllLocalAddressParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall IppGetThreadCompartmentInfo(__int64 a1, __int64 a2)
{
  int ThreadObjectCompartmentId; // esi
  KIRQL v5; // r14
  _QWORD **v6; // rcx
  _QWORD *i; // rax
  _QWORD *v8; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), a2, a2 + 4);
  ThreadObjectCompartmentId = *(_DWORD *)(a2 + 4);
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19848));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19840)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19840), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19848));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = (_QWORD **)(*(_QWORD *)(a1 + 19832)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19828) - 1)));
  for ( i = *v6; i != v6; i = (_QWORD *)*i )
  {
    v8 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v8 + 8);
      goto LABEL_9;
    }
  }
  v8 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
  KeLowerIrql(v5);
  if ( v8 )
  {
    *(_OWORD *)(a2 + 8) = *(_OWORD *)((char *)v8 + 4);
    if ( *((int *)v8 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
  }
}
