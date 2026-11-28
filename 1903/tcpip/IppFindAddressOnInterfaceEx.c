/*
 * XREFs of IppFindAddressOnInterfaceEx @ 0x1C009485C
 * Callers:
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00945B4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindAddressInScopeEx @ 0x1C00BFA78 (IppFindAddressInScopeEx.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C017C15C (IppFindMulticastAddressOnNextInterface.c)
 *     IppConfigureIscsiAddress @ 0x1C01867D0 (IppConfigureIscsiAddress.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0097224 (IppFindAddressOnInterfaceExUnderLock.c)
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
