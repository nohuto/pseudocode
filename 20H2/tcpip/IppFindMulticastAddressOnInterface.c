/*
 * XREFs of IppFindMulticastAddressOnInterface @ 0x1C0165660
 * Callers:
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0163E70 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01656C0 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppFindMulticastAddressOnInterface(__int64 a1, __int64 a2)
{
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v5; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 392), &NewIrql);
  MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  v5 = MulticastAddressOnInterfaceUnderLock;
  KeLowerIrql(NewIrql);
  return v5;
}
