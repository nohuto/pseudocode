/*
 * XREFs of NtfsCleanLogFileMetadata @ 0x1C01D8E18
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C01BEDCC (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001FBC (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0024618 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsCleanLogFileMetadata(__int64 a1, char a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireCheckpointSynchronization(a1, v4, 18);
  NtfsAcquireExclusiveVcb(a1, v4, 1);
  NtfsCheckpointVolume((_DWORD *)a1, v4, 1, 1, 0, a2, *(_QWORD *)(v4 + 808));
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      NtfsWriteLog(a1, *(_QWORD *)(v4 + 48), 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1449803LL);
    v5 = -1073741202;
  }
  ExReleaseResourceLite((PERESOURCE)(v4 + 2152));
  NtfsReleaseCheckpointSynchronization(a1, v4, 18);
  return v5;
}
