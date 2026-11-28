/*
 * XREFs of IppFindAddressOnInterface @ 0x1C00CAFC8
 * Callers:
 *     Ipv4SetAllPathParameters @ 0x1C00CA570 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00CA720 (Ipv4GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00CA8A0 (Ipv6SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00CAC80 (Ipv6GetAllPathParameters.c)
 *     IppRedirectPath @ 0x1C018A2B0 (IppRedirectPath.c)
 *     Ipv4pProcessTimestampOption @ 0x1C01A12BC (Ipv4pProcessTimestampOption.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01A3ED0 (Ipv4pReassemblyTimeout.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01A9890 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C008DEE4 (IppFindAddressOnInterfaceExUnderLock.c)
 */

__int64 __fastcall IppFindAddressOnInterface(__int64 a1, char *a2)
{
  __int64 v3; // rbx
  KIRQL v5; // bp
  __int64 AddressOnInterface; // rax
  __int64 v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 384;
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((char *)a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  v7 = AddressOnInterface;
  KeLowerIrql(v5);
  if ( v7 && *(_DWORD *)(v7 + 24) == 1 && *(int *)(v7 + 104) < 3 )
  {
    IppDereferenceLocalAddress(v7);
    return 0LL;
  }
  return v7;
}
