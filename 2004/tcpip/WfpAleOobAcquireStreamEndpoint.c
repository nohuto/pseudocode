/*
 * XREFs of WfpAleOobAcquireStreamEndpoint @ 0x1C0088DA0
 * Callers:
 *     WfpAleStreamLayerChanged @ 0x1C00888F0 (WfpAleStreamLayerChanged.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleOobAcquireStreamEndpoint(__int64 a1)
{
  __int64 v1; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0LL;
  if ( (*(_DWORD *)(a1 + 104) & 1) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
    while ( *(_DWORD *)(a1 + 8) )
      ;
    if ( (*(_DWORD *)(a1 + 104) & 1) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 320) + 104LL));
      v1 = *(_QWORD *)(a1 + 320);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v1;
}
