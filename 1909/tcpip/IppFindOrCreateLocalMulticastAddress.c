/*
 * XREFs of IppFindOrCreateLocalMulticastAddress @ 0x1C009C1AC
 * Callers:
 *     IppCreateMulticastSessionState @ 0x1C009C024 (IppCreateMulticastSessionState.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0185F60 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C009C248 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddress(int a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int LocalMulticastAddressUnderLock; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a2 + 384;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 384), &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  LocalMulticastAddressUnderLock = IppFindOrCreateLocalMulticastAddressUnderLock(a1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return LocalMulticastAddressUnderLock;
}
