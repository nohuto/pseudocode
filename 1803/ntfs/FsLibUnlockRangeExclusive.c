/*
 * XREFs of FsLibUnlockRangeExclusive @ 0x1C002731C
 * Callers:
 *     NtfsReleaseRangeInternal @ 0x1C001C900 (NtfsReleaseRangeInternal.c)
 *     FsLibUnlockRange @ 0x1C00587C8 (FsLibUnlockRange.c)
 * Callees:
 *     FsLibPrivateUnlockRange @ 0x1C001C9F4 (FsLibPrivateUnlockRange.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C00586BC (FsLibPrivateCheckWaitingRangeLocks.c)
 */

__int64 __fastcall FsLibUnlockRangeExclusive(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  KIRQL v4; // si
  int v5; // edi
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1;
  if ( *(_QWORD *)(*a1 + 16) )
  {
    v7[0] = a2;
    v7[1] = a2 + a3 - 1;
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v3);
    v5 = FsLibPrivateUnlockRange(*(_QWORD **)(v3 + 16), v7);
    if ( v5 == -1073741698 )
    {
      if ( !*(_QWORD *)(v3 + 24) )
      {
LABEL_6:
        KeReleaseSpinLock((PKSPIN_LOCK)v3, v4);
        return (unsigned int)v5;
      }
      FsLibPrivateCheckWaitingRangeLocks(v3, v3, v7);
    }
    if ( v5 >= 0 )
    {
      if ( *(_QWORD *)(v3 + 24) )
        FsLibPrivateCheckWaitingRangeLocks(v3, v3, v7);
    }
    goto LABEL_6;
  }
  return 3221225598LL;
}
