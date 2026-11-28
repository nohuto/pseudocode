/*
 * XREFs of IppUpdateAddressTypeUnderLock @ 0x1C017E864
 * Callers:
 *     Ipv6pSendNeighborSolicitation @ 0x1C00831B0 (Ipv6pSendNeighborSolicitation.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0093D24 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0093E20 (Ipv6pSendNeighborAdvertisement.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0185720 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0095B34 (IppFindAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppUpdateAddressTypeUnderLock(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 AddressOnInterfaceUnderLock; // rax

  v3 = a3;
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global && a3 == 1 )
  {
    AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a1, a2);
    if ( AddressOnInterfaceUnderLock )
    {
      v3 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
      IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
    }
  }
  return v3;
}
