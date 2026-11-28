/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddresses @ 0x1C004DA50
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003AAE4 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01953F8 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004DB0C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 */

void __fastcall Ipv6pUpdateAutoConfiguredAddresses(__int64 a1, int a2, char a3, int a4, int a5, char a6, __int64 a7)
{
  __int64 v7; // rbx
  int v9; // edi
  int v12; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v7 = a1 + 392;
  v9 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v7 + 8) )
    ;
  LOBYTE(v12) = a3;
  Ipv6pUpdateAutoConfiguredAddressesUnderLock(v9, a2, v12, a4, a5, a6, a7);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
