/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C00A7164
 * Callers:
 *     IppFindOrCreateNeighborWithoutType @ 0x1C00A7218 (IppFindOrCreateNeighborWithoutType.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C008DEC0 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C00A3944 (IppFindOrCreateNeighborAtDpc.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // eax
  unsigned int v7; // edi
  __int64 AddressOnInterfaceUnderLock; // rax

  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 168LL))(a3);
  v7 = v6;
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global && v6 == 1 )
  {
    RtlAcquireReadLockAtDpcLevel(a1 + 96);
    if ( *(char **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock();
      if ( AddressOnInterfaceUnderLock )
      {
        v7 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
        IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
      }
    }
    _InterlockedDecrement(a1 + 98);
  }
  return IppFindOrCreateNeighborAtDpc((__int64)a1, a2, a3, v7);
}
