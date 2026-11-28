/*
 * XREFs of FsLibPrivateInitializeRangeLock @ 0x1C0026A50
 * Callers:
 *     FsLibLockRangeExclusive @ 0x1C0001330 (FsLibLockRangeExclusive.c)
 *     FsLibLockRangeShared @ 0x1C0026894 (FsLibLockRangeShared.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 */

__int64 __fastcall FsLibPrivateInitializeRangeLock(KSPIN_LOCK **a1)
{
  unsigned int v2; // ebx
  KSPIN_LOCK *v3; // rax
  KSPIN_LOCK *v4; // rdi

  v2 = 0;
  KeAcquireGuardedMutex(&FsLibCreateRangeLock);
  if ( !*a1 )
  {
    v3 = (KSPIN_LOCK *)ExAllocateFromNPagedLookasideList(&FsLibRangeLockLookasideList);
    v4 = v3;
    if ( v3 )
    {
      KeInitializeSpinLock(v3);
      v4[1] = 0LL;
      v4[2] = 0LL;
      v4[3] = 0LL;
      v4[4] = 0LL;
      *a1 = v4;
    }
    else
    {
      v2 = -1073741670;
    }
  }
  KeReleaseGuardedMutex(&FsLibCreateRangeLock);
  return v2;
}
