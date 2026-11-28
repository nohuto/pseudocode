/*
 * XREFs of IppFindAddressInAddressSet @ 0x1C0184F60
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0083AE0 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpSetInterfaceProperty @ 0x1C00B19F0 (IpNlpSetInterfaceProperty.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C008DFF8 (IppFindAddressInAddressSetUnderLock.c)
 */

PVOID *__fastcall IppFindAddressInAddressSet(__int64 a1, char *a2, unsigned int a3)
{
  PVOID *AddressInAddressSetUnderLock; // rax
  PVOID *v7; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 384), &NewIrql);
  AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  v7 = AddressInAddressSetUnderLock;
  KeLowerIrql(NewIrql);
  return v7;
}
