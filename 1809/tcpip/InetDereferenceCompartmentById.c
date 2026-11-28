/*
 * XREFs of InetDereferenceCompartmentById @ 0x1C01BB624
 * Callers:
 *     TcpNlClientDeleteCompartment @ 0x1C014AAC0 (TcpNlClientDeleteCompartment.c)
 *     UdpNlClientDeleteCompartment @ 0x1C014F3D0 (UdpNlClientDeleteCompartment.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00DC0A8 (InetGetCompartmentUnderLock.c)
 *     InetDeleteCompartment @ 0x1C01BB5AC (InetDeleteCompartment.c)
 */

void __fastcall InetDereferenceCompartmentById(__int64 a1, int a2)
{
  volatile signed __int32 *CompartmentUnderLock; // rax
  char v5; // si
  volatile signed __int32 *v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireScalableWriteLock(a1, &LockHandle);
  CompartmentUnderLock = InetGetCompartmentUnderLock(a1, a2, 0);
  v5 = 0;
  v6 = CompartmentUnderLock;
  if ( _InterlockedExchangeAdd(CompartmentUnderLock + 1, 0xFFFFFFFF) == 1 )
  {
    v5 = 1;
    if ( *CompartmentUnderLock == 1 )
      *(_QWORD *)(a1 + 328) = 0LL;
    RtlRemoveEntryHashTable(
      *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 320),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(CompartmentUnderLock + 2),
      0LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
    InetDeleteCompartment(a1, v6);
}
