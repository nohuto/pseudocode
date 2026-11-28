/*
 * XREFs of FsLibLockRangeShared @ 0x1C0001F78
 * Callers:
 *     NtfsAcquireRange @ 0x1C0001E40 (NtfsAcquireRange.c)
 * Callees:
 *     FsLibPrivateInitializeRangeLock @ 0x1C000198C (FsLibPrivateInitializeRangeLock.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x1C00020B8 (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateSearchArrayForRange @ 0x1C000230C (FsLibPrivateSearchArrayForRange.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     FsLibInsertWaitingLock @ 0x1C005EB7C (FsLibInsertWaitingLock.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C005EC50 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 */

__int64 __fastcall FsLibLockRangeShared(KSPIN_LOCK **a1, unsigned __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned __int64 v5; // r14
  KSPIN_LOCK *v9; // rbx
  KIRQL v10; // di
  unsigned int inserted; // esi
  __int64 result; // rax
  KIRQL v13; // di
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
    if ( !v9[1] )
    {
      v13 = KeAcquireSpinLockRaiseToDpc(v9);
      if ( !v9[1] )
      {
        v14 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
        v9[1] = (KSPIN_LOCK)v14;
        if ( !v14 )
        {
          KeReleaseSpinLock(v9, v13);
          return 3221225626LL;
        }
        v14[1] = 0LL;
        *(_QWORD *)v9[1] = 0LL;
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
    if ( (unsigned __int8)FsLibPrivateSearchArrayForRange(v9[2], v16) )
    {
      inserted = FsLibPrivateInsertRangeLockShared(v9, v16, a5);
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
