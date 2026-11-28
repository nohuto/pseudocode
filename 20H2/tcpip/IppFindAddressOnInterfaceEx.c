/*
 * XREFs of IppFindAddressOnInterfaceEx @ 0x1C003A5EC
 * Callers:
 *     IppJoinPath @ 0x1C004A920 (IppJoinPath.c)
 *     IppFindAddressInScopeEx @ 0x1C0085084 (IppFindAddressInScopeEx.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0098154 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0098394 (IppGetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterface @ 0x1C01529E0 (IppFindAddressOnInterface.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C0157B74 (IppFindMulticastAddressOnNextInterface.c)
 *     IppConfigureIscsiAddress @ 0x1C0164A88 (IppConfigureIscsiAddress.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0036708 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C003A65C (IppFindAddressOnInterfaceExUnderLock.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceEx(__int64 a1, __int64 a2)
{
  KIRQL v4; // di
  __int64 AddressOnInterface; // rax
  __int64 v6; // rbx

  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 392));
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  v6 = AddressOnInterface;
  KeLowerIrql(v4);
  return v6;
}
