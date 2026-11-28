/*
 * XREFs of IppFindAddressInAddressSet @ 0x1C007F164
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C007DBE0 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpSetInterfaceProperty @ 0x1C0093A70 (IpNlpSetInterfaceProperty.c)
 * Callees:
 *     IppFindAddressInAddressSetUnderLock @ 0x1C007F818 (IppFindAddressInAddressSetUnderLock.c)
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 */

__int64 __fastcall IppFindAddressInAddressSet(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 AddressInAddressSetUnderLock; // rax
  __int64 v7; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h]

  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 384));
  AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  v7 = AddressInAddressSetUnderLock;
  KeLowerIrql(NewIrql);
  return v7;
}
