/*
 * XREFs of IppFindOrCreateLocalEphemeralAddress @ 0x1C015AF88
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C005CE50 (IpNlpReferenceLocalAddress.c)
 *     IpNlpValidateLocalAddress @ 0x1C0078D10 (IpNlpValidateLocalAddress.c)
 * Callees:
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C015AFFC (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddress(int a1, __int64 *a2)
{
  __int64 v2; // rbx
  unsigned int LocalEphemeralAddressUnderLock; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*a2 + 1664), &LockHandle);
  while ( *(_DWORD *)(v2 + 1672) )
    ;
  LocalEphemeralAddressUnderLock = IppFindOrCreateLocalEphemeralAddressUnderLock(a1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return LocalEphemeralAddressUnderLock;
}
