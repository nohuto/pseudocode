/*
 * XREFs of EQoSDetachQoSProvider @ 0x1C0174190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSDetachQoSProvider(_QWORD *a1)
{
  __int64 v1; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1[5];
  memset(&LockHandle, 0, sizeof(LockHandle));
  a1[3] = a1[4];
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 96)) != 1 )
    return 259LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 104), &LockHandle);
  while ( *(_DWORD *)(v1 + 112) )
    ;
  *(_QWORD *)(v1 + 88) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
