/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0033590
 * Callers:
 *     IppSendDirect @ 0x1C00333E0 (IppSendDirect.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00336AC (IppFindNeighborUnderNSLock.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C008B8A4 (IppCreateAndInitializeNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C0150954 (IppUpdateAddressTypeUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  __int64 NeighborUnderNSLock; // rsi
  unsigned int updated; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 176LL))(a3);
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global && v6 == 1 )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 384));
    updated = IppUpdateAddressTypeUnderLock(a1, a3, 1LL);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
    v6 = updated;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 288), &LockHandle);
  while ( *(_DWORD *)(a1 + 296) )
    ;
  if ( v6 == 2 )
    v6 = 1;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, a2, a3);
  if ( !NeighborUnderNSLock )
    NeighborUnderNSLock = IppCreateAndInitializeNeighbor(a1, a2, a3, v6);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NeighborUnderNSLock;
}
