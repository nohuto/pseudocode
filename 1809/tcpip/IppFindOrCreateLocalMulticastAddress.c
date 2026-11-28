/*
 * XREFs of IppFindOrCreateLocalMulticastAddress @ 0x1C01853A8
 * Callers:
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0184710 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A1060 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddress(char *Buf2, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rbx
  unsigned int LocalMulticastAddressUnderLock; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2 + 384;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 384), &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  LocalMulticastAddressUnderLock = IppFindOrCreateLocalMulticastAddressUnderLock(Buf2, (__int64 *)a2, a3, a4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return LocalMulticastAddressUnderLock;
}
