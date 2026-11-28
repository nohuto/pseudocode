/*
 * XREFs of HandleFdoStop @ 0x1C0011D50
 * Callers:
 *     DispatchFdoPnp @ 0x1C0021740 (DispatchFdoPnp.c)
 * Callees:
 *     ParentCloseConfiguration @ 0x1C0010AFC (ParentCloseConfiguration.c)
 *     CancelParentWaitWakeArg @ 0x1C0013B24 (CancelParentWaitWakeArg.c)
 *     WaitForSignal @ 0x1C00221F0 (WaitForSignal.c)
 */

__int64 __fastcall HandleFdoStop(__int64 a1, __int64 a2)
{
  char v4; // si
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 256), &LockHandle);
  if ( *(_DWORD *)(a1 + 12) == 4 )
    *(_DWORD *)(a1 + 12) = 5;
  else
    v4 = 1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v4 )
  {
    CancelParentWaitWakeArg(a1, (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 392), 1));
    WaitForSignal((PVOID)(a1 + 288));
    ParentCloseConfiguration(a1);
  }
  *(_DWORD *)(a2 + 48) = 0;
  return 0LL;
}
