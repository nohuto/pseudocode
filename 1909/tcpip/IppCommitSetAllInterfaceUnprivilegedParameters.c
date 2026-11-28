/*
 * XREFs of IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C01785A8
 * Callers:
 *     IpSetAllInterfaceUnprivilegedParameters @ 0x1C0177BA0 (IpSetAllInterfaceUnprivilegedParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppStartRouterDiscovery @ 0x1C009DD64 (IppStartRouterDiscovery.c)
 */

__int64 __fastcall IppCommitSetAllInterfaceUnprivilegedParameters(__int64 a1)
{
  __int64 v1; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 392) )
    ;
  if ( *(_DWORD *)(a1 + 48) == 5 && (*(_BYTE *)(v1 + 401) & 8) != 0 )
    IppStartRouterDiscovery(v1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceInterface((PVOID)v1);
  *(_QWORD *)(a1 + 56) = 0LL;
  return 0LL;
}
