/*
 * XREFs of IppFindAddressInAddressSet @ 0x1C015A9A8
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0016290 (IpFlcReceivePreValidatedPackets.c)
 *     IppPreProcessSetInterfaceProperty @ 0x1C014A440 (IppPreProcessSetInterfaceProperty.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0031F4C (IppFindAddressInAddressSetUnderLock.c)
 */

PVOID *__fastcall IppFindAddressInAddressSet(__int64 a1, char *a2, int a3)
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
