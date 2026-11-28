/*
 * XREFs of IppFindOrCreateLocalEphemeralAddress @ 0x1C0164D84
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C007C7A0 (IpNlpReferenceLocalAddress.c)
 *     IpNlpValidateLocalAddress @ 0x1C0080B70 (IpNlpValidateLocalAddress.c)
 * Callees:
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0164EA4 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddress(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int LocalEphemeralAddressUnderLock; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 1664), &LockHandle);
  while ( *(_DWORD *)(v3 + 1672) )
    ;
  LocalEphemeralAddressUnderLock = IppFindOrCreateLocalEphemeralAddressUnderLock(a1, a2, a3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return LocalEphemeralAddressUnderLock;
}
