/*
 * XREFs of AleProxiedEndpointUnRegisterForExitingEndpoint @ 0x1C0130F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AleProxiedEndpointUnRegisterForExitingEndpoint(__int64 a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  *(_QWORD *)(*(_QWORD *)(a1 + 432) + 448LL) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
