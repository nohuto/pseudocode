/*
 * XREFs of FlpResetWolPatternEntries @ 0x1C01B137C
 * Callers:
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01B1730 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C008AB10 (FlpSerializedWolPatternRequestUnderLock.c)
 */

void __fastcall FlpResetWolPatternEntries(KSPIN_LOCK *Context)
{
  KSPIN_LOCK *v2; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
  v2 = (KSPIN_LOCK *)Context[99];
  while ( v2 != Context + 99 )
  {
    v2 = (KSPIN_LOCK *)*v2;
    FlpSerializedWolPatternRequestUnderLock((volatile signed __int32 *)Context);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
