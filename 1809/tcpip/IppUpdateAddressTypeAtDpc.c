/*
 * XREFs of IppUpdateAddressTypeAtDpc @ 0x1C008DE38
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C008DEC0 (IppFindAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppUpdateAddressTypeAtDpc(volatile signed __int32 *a1, __int64 a2, unsigned int a3)
{
  unsigned int v5; // ebx
  __int64 AddressOnInterfaceUnderLock; // rax

  if ( *(char **)(*(_QWORD *)a1 + 40LL) != &Ipv4Global )
    return a3;
  v5 = 1;
  if ( a3 != 1 )
    return a3;
  RtlAcquireReadLockAtDpcLevel(a1 + 96);
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
  {
    AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a1, a2);
    if ( AddressOnInterfaceUnderLock )
    {
      v5 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
      IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
    }
  }
  _InterlockedDecrement(a1 + 98);
  return v5;
}
