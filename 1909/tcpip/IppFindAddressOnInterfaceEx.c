/*
 * XREFs of IppFindAddressOnInterfaceEx @ 0x1C0095F2C
 * Callers:
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0095C84 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindAddressInScopeEx @ 0x1C00C19B8 (IppFindAddressInScopeEx.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C017BB4C (IppFindMulticastAddressOnNextInterface.c)
 *     IppConfigureIscsiAddress @ 0x1C01861C0 (IppConfigureIscsiAddress.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00988F4 (IppFindAddressOnInterfaceExUnderLock.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceEx(__int64 a1, __int64 a2)
{
  __int64 AddressOnInterface; // rax
  __int64 v5; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 384), &NewIrql);
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  v5 = AddressOnInterface;
  KeLowerIrql(NewIrql);
  return v5;
}
