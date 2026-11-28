/*
 * XREFs of FsLibPrivateInitializeRangeLock @ 0x1C000198C
 * Callers:
 *     FsLibLockRangeShared @ 0x1C0001F78 (FsLibLockRangeShared.c)
 *     FsLibLockRangeExclusive @ 0x1C0002134 (FsLibLockRangeExclusive.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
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
