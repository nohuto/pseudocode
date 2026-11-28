/*
 * XREFs of Fl8DeleteGroup @ 0x1C009EC30
 * Callers:
 *     FlpSerializedNdisAddGroupWorker @ 0x1C00AAEA0 (FlpSerializedNdisAddGroupWorker.c)
 * Callees:
 *     FlpDeleteGroupUnderLock @ 0x1C009EC98 (FlpDeleteGroupUnderLock.c)
 */

void __fastcall Fl8DeleteGroup(__int64 *a1)
{
  __int64 v1; // rbx
  _DWORD *v2; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(_DWORD **)v1;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)v1 + 40LL), &LockHandle);
    while ( v2[12] )
      ;
    FlpDeleteGroupUnderLock(v2);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
