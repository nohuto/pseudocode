/*
 * XREFs of NtfsCreateFileLock @ 0x1C013DD60
 * Callers:
 *     NtfsFastLock @ 0x1C013D9A0 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C013E380 (NtfsFastUnlockSingle.c)
 *     NtfsCommonLockControl @ 0x1C020C3B8 (NtfsCommonLockControl.c)
 *     NtfsFastUnlockAll @ 0x1C020C800 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C020CAC0 (NtfsFastUnlockAllByKey.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsCreateFileLock(__int64 a1, char a2)
{
  char v4; // si
  FILE_LOCK *FileLock; // rbx

  v4 = 1;
  FileLock = FsRtlAllocateFileLock(0LL, 0LL);
  if ( FileLock )
  {
    FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144);
    if ( !*(_QWORD *)(a1 + 552) )
    {
      *(_QWORD *)(a1 + 552) = FileLock;
      FileLock = 0LL;
    }
    FsRtlReleaseHeaderMutex(a1 + 104, a1 + 144);
    if ( FileLock )
      FsRtlFreeFileLock(FileLock);
  }
  else
  {
    if ( a2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2238856LL);
      ExRaiseStatus(-1073741670);
    }
    return 0;
  }
  return v4;
}
