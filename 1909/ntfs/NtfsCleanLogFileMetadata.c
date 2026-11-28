/*
 * XREFs of NtfsCleanLogFileMetadata @ 0x1C020C740
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C01EF6F0 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00021F8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002D4F8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsCleanLogFileMetadata(unsigned int *Context1, char a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rcx

  v4 = *((_QWORD *)Context1 + 12);
  v5 = 0;
  NtfsPurgeFileRecordCache((__int64)Context1);
  NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
  NtfsAcquireExclusiveVcb((__int64)Context1, v4, 1);
  NtfsCheckpointVolume(Context1, v4, 1, 1, 0, a2, *(_QWORD *)(v4 + 816));
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      NtfsWriteLog((__int64)Context1, *(_QWORD *)(v4 + 48), 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1449890LL);
    v5 = -1073741202;
  }
  ExReleaseResourceLite((PERESOURCE)(v4 + 2160));
  NtfsReleaseCheckpointSynchronization(v6, v4, 18);
  return v5;
}
