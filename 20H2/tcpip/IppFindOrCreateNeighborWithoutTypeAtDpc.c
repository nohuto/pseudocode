/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0075F60
 * Callers:
 *     IppFindNextHopForOnLinkDest @ 0x1C0075E50 (IppFindNextHopForOnLinkDest.c)
 *     IppFindOrCreateNeighborWithoutType @ 0x1C009A790 (IppFindOrCreateNeighborWithoutType.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0036708 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0078B68 (IppFindOrCreateNeighborAtDpc.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C00795CC (IppUpdateAddressTypeUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  unsigned int updated; // eax

  updated = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 168LL))(a3);
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global && updated == 1 )
  {
    RtlAcquireReadLockAtDpcLevel(a1 + 98);
    updated = IppUpdateAddressTypeUnderLock(a1, a3, 1LL);
    _InterlockedDecrement(a1 + 100);
  }
  return IppFindOrCreateNeighborAtDpc(a1, a2, a3, updated);
}
