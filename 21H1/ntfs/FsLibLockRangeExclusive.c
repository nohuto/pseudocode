/*
 * XREFs of FsLibLockRangeExclusive @ 0x1C00249E4
 * Callers:
 *     NtfsAcquireRange @ 0x1C002487C (NtfsAcquireRange.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C0024B1C (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C0024B9C (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C0024C1C (FsLibPrivateInitializeRangeLock.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     FsLibInsertWaitingLock @ 0x1C0063ECC (FsLibInsertWaitingLock.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C0063FAC (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 */

__int64 __fastcall FsLibLockRangeExclusive(KSPIN_LOCK **a1, unsigned __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned __int64 v5; // r15
  KSPIN_LOCK *v9; // rbx
  __int64 result; // rax
  _QWORD *v11; // rax
  unsigned int inserted; // ebx
  __int64 v13; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v15[2]; // [rsp+48h] [rbp-18h] BYREF

  v5 = a2 + a3 - 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v5 < a2 && a3 )
    return 3221225889LL;
  v9 = *a1;
  if ( !*a1 )
  {
    result = FsLibPrivateInitializeRangeLock();
    if ( (int)result < 0 )
      return result;
    v9 = *a1;
  }
  v15[0] = a2;
  v15[1] = v5;
  if ( !v9[2] )
  {
    KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
    if ( !v9[2] )
    {
      v11 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
      v9[2] = (KSPIN_LOCK)v11;
      if ( !v11 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 3221225626LL;
      }
      v11[1] = 0LL;
      *(_QWORD *)v9[2] = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( !v9[3] || (a4 & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
  }
  else
  {
    KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
    if ( v9[3] )
    {
      LOBYTE(v13) = a4;
      if ( !(unsigned __int8)FsLibPrivateCheckFirstWaitingRangeLockForAccess(v9, v15, v13) )
        goto LABEL_22;
    }
  }
  if ( !(unsigned __int8)FsLibPrivateCheckForExclusiveRangeLockAccess(v9, v15) )
  {
LABEL_22:
    if ( a4 < 0 )
      return FsLibInsertWaitingLock(v9, v15, a4 | 1u, &LockHandle, a5);
    inserted = -1073741739;
    goto LABEL_14;
  }
  inserted = FsLibPrivateInsertRangeLockExclusive(v9, v15, a5);
LABEL_14:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return inserted;
}
