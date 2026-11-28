/*
 * XREFs of IppFindAddressOnInterfaceEx @ 0x1C008CE1C
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C005CE50 (IpNlpReferenceLocalAddress.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C008CCA0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterface @ 0x1C01492EC (IppFindAddressOnInterface.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C014D9C8 (IppFindMulticastAddressOnNextInterface.c)
 *     IppConfigureIscsiAddress @ 0x1C015A058 (IppConfigureIscsiAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C015AA0C (IppFindAddressInScopeEx.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0031E28 (IppFindAddressOnInterfaceExUnderLock.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceEx(__int64 a1, char *a2)
{
  __int64 AddressOnInterface; // rax
  __int64 v5; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 384), &NewIrql);
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((char *)a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  v5 = AddressOnInterface;
  KeLowerIrql(NewIrql);
  return v5;
}
