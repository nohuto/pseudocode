/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddresses @ 0x1C018500C
 * Callers:
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0184880 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C01850AC (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 */

void __fastcall Ipv6pUpdateAutoConfiguredAddresses(__int64 a1, int a2, char a3, int a4, int a5, char a6, void *Src)
{
  __int64 v7; // rbx
  int v9; // edi
  int v12; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v7 = a1 + 384;
  v9 = a1;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v7 + 8) )
    ;
  LOBYTE(v12) = a3;
  Ipv6pUpdateAutoConfiguredAddressesUnderLock(v9, a2, v12, a4, a5, a6, Src);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
