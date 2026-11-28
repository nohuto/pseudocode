/*
 * XREFs of FsLibUnlockRangeExclusive @ 0x1C000E87C
 * Callers:
 *     NtfsReleaseRangeInternal @ 0x1C000E814 (NtfsReleaseRangeInternal.c)
 *     FsLibUnlockRange @ 0x1C006396C (FsLibUnlockRange.c)
 * Callees:
 *     FsLibPrivateUnlockRange @ 0x1C000E918 (FsLibPrivateUnlockRange.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C006387C (FsLibPrivateCheckWaitingRangeLocks.c)
 */

__int64 __fastcall FsLibUnlockRangeExclusive(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // edi
  _QWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_QWORD *)(v3 + 16) )
  {
    v6[0] = a2;
    v6[1] = a2 + a3 - 1;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
    v4 = FsLibPrivateUnlockRange(*(PVOID *)(v3 + 16));
    if ( v4 == -1073741698 )
    {
      if ( !*(_QWORD *)(v3 + 24) )
      {
LABEL_6:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)v4;
      }
      FsLibPrivateCheckWaitingRangeLocks(v3, v3, v6);
    }
    if ( v4 >= 0 )
    {
      if ( *(_QWORD *)(v3 + 24) )
        FsLibPrivateCheckWaitingRangeLocks(v3, v3, v6);
    }
    goto LABEL_6;
  }
  return 3221225598LL;
}
