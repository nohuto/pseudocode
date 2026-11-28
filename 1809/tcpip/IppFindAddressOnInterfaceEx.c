/*
 * XREFs of IppFindAddressOnInterfaceEx @ 0x1C00A2C00
 * Callers:
 *     IppJoinPath @ 0x1C0079A10 (IppJoinPath.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00A2960 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindAddressInScopeEx @ 0x1C00DD82C (IppFindAddressInScopeEx.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C017A3A0 (IppFindMulticastAddressOnNextInterface.c)
 *     IppConfigureIscsiAddress @ 0x1C0184960 (IppConfigureIscsiAddress.c)
 *     IppGetAllLocalAddressParameters @ 0x1C01854C8 (IppGetAllLocalAddressParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C008DEE4 (IppFindAddressOnInterfaceExUnderLock.c)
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
