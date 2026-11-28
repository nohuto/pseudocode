/*
 * XREFs of Ipv6pRemoveExpiredDnsEntries @ 0x1C01A7D9C
 * Callers:
 *     Ipv6GetAllRouterInformation @ 0x1C0062CA0 (Ipv6GetAllRouterInformation.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0081F48 (RtlAcquireScalableWriteLock.c)
 *     Ipv6pRemoveExpiredDnsEntriesUnderLock @ 0x1C01A7DFC (Ipv6pRemoveExpiredDnsEntriesUnderLock.c)
 */

__int64 __fastcall Ipv6pRemoveExpiredDnsEntries(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireScalableWriteLock(*(_QWORD *)(a1 + 1016), &LockHandle);
  v4 = Ipv6pRemoveExpiredDnsEntriesUnderLock(a1, a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v4;
}
