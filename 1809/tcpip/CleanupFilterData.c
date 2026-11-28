/*
 * XREFs of CleanupFilterData @ 0x1C00D40CC
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00D37E0 (McGenControlCallbackV2.c)
 * Callees:
 *     <none>
 */

void CleanupFilterData()
{
  PVOID v0; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock(&FilterLock, &LockHandle);
  while ( dword_1C0206EB8 )
    ;
  v0 = StoredRules;
  StoredRules = 0LL;
  TcpipTraceFiltersExist = 0;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
    ExFreePoolWithTag(v0, 0x54466354u);
}
