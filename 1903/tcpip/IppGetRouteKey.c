/*
 * XREFs of IppGetRouteKey @ 0x1C00B6128
 * Callers:
 *     IppFillSortingElement @ 0x1C00B6334 (IppFillSortingElement.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C018F9A4 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01A74C8 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x1C00B61F8 (IppGetRouteKeyUnderLock.c)
 */

__int64 __fastcall IppGetRouteKey(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  KIRQL v5; // r15
  unsigned int LockArray_high; // ebp
  __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned int RouteKeyUnderLock; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v4 = **(_QWORD **)(a1 + 48) + 192LL;
  v5 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = LockArray_high & *(_DWORD *)(v4 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = (v7 + 1) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v8 + v4));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v4) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v8 + v4));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v8 + v4));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  RouteKeyUnderLock = IppGetRouteKeyUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v4 + 8)) + 1LL) << 6) + v4));
  KeLowerIrql(v5);
  return RouteKeyUnderLock;
}
