/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C00953F4
 * Callers:
 *     IppFindOrCreateNeighborWithoutType @ 0x1C0095388 (IppFindOrCreateNeighborWithoutType.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0096E24 (IppFindOrCreateNeighborAtDpc.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C017E254 (IppUpdateAddressTypeUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  unsigned int updated; // eax

  updated = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a3);
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global && updated == 1 )
  {
    RtlAcquireReadLockAtDpcLevel(a1 + 96);
    updated = IppUpdateAddressTypeUnderLock(a1, a3, 1LL);
    _InterlockedDecrement(a1 + 98);
  }
  return IppFindOrCreateNeighborAtDpc(a1, a2, a3, updated);
}
