/*
 * XREFs of IppUninitializePathSet @ 0x1C017E1D4
 * Callers:
 *     IppCreateCompartment @ 0x1C00ABA5C (IppCreateCompartment.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0188C50 (IppCleanupCompartmentWorkerRoutine.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0081F48 (RtlAcquireScalableWriteLock.c)
 */

void __fastcall IppUninitializePathSet(__int64 a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireScalableWriteLock(a1, &LockHandle);
  if ( *(_DWORD *)(a1 + 428) )
    RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 400), (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 360));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 400));
}
