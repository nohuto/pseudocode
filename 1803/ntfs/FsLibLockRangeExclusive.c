/*
 * XREFs of FsLibLockRangeExclusive @ 0x1C0026CB4
 * Callers:
 *     NtfsAcquireRange @ 0x1C00221DC (NtfsAcquireRange.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C00224B8 (FsLibPrivateInitializeRangeLock.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C0026DC8 (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C0026E44 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     FsLibInsertWaitingLock @ 0x1C00585BC (FsLibInsertWaitingLock.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C0058680 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 */

__int64 __fastcall FsLibLockRangeExclusive(KSPIN_LOCK **a1, unsigned __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned __int64 v5; // r14
  KSPIN_LOCK *v9; // rbx
  KIRQL v10; // si
  unsigned int inserted; // edi
  __int64 result; // rax
  KIRQL v13; // si
  _QWORD *v14; // rax
  __int64 v15; // r8
  _QWORD v16[2]; // [rsp+38h] [rbp-50h] BYREF

  v5 = a2 + a3 - 1;
  if ( v5 < a2 && a3 )
    return 3221225889LL;
  v9 = *a1;
  if ( *a1 )
  {
LABEL_3:
    v16[0] = a2;
    v16[1] = v5;
    if ( !v9[2] )
    {
      v13 = KeAcquireSpinLockRaiseToDpc(v9);
      if ( !v9[2] )
      {
        v14 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
        v9[2] = (KSPIN_LOCK)v14;
        if ( !v14 )
        {
          KeReleaseSpinLock(v9, v13);
          return 3221225626LL;
        }
        v14[1] = 0LL;
        *(_QWORD *)v9[2] = 0LL;
      }
      KeReleaseSpinLock(v9, v13);
    }
    if ( !v9[3] || (a4 & 2) != 0 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc(v9);
    }
    else
    {
      v10 = KeAcquireSpinLockRaiseToDpc(v9);
      if ( v9[3] )
      {
        LOBYTE(v15) = a4;
        if ( !(unsigned __int8)FsLibPrivateCheckFirstWaitingRangeLockForAccess(v9, v16, v15) )
          goto LABEL_22;
      }
    }
    if ( (unsigned __int8)FsLibPrivateCheckForExclusiveRangeLockAccess(v9, v16) )
    {
      inserted = FsLibPrivateInsertRangeLockExclusive(v9, v16, a5);
LABEL_8:
      KeReleaseSpinLock(v9, v10);
      return inserted;
    }
LABEL_22:
    if ( a4 < 0 )
      return FsLibInsertWaitingLock(v9, a5);
    inserted = -1073741739;
    goto LABEL_8;
  }
  result = FsLibPrivateInitializeRangeLock(a1);
  if ( (int)result >= 0 )
  {
    v9 = *a1;
    goto LABEL_3;
  }
  return result;
}
