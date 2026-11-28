/*
 * XREFs of NtfsFlushAndPurgeScb @ 0x1C012A1B4
 * Callers:
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     NtfsOpenAttribute @ 0x1C00F5970 (NtfsOpenAttribute.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 *     NtfsTrimUsnJournal @ 0x1C0145000 (NtfsTrimUsnJournal.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C014B7DC (NtfsSetValidDataLengthInfo.c)
 *     NtOfsFlushAttribute @ 0x1C0157B5C (NtOfsFlushAttribute.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C000FE68 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleaseSharedResources @ 0x1C001E17C (NtfsReleaseSharedResources.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00204F8 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0020DE4 (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C012A160 (NtfsCoherencyFlushAndPurgeCache.c)
 */

__int64 __fastcall NtfsFlushAndPurgeScb(__int64 a1, __int64 a2)
{
  bool v4; // si
  __int64 v5; // rcx
  __int64 v6; // rcx
  struct _ERESOURCE *v7; // rcx
  _IO_STATUS_BLOCK v9; // [rsp+30h] [rbp-28h] BYREF

  v9.Pointer = 0LL;
  v9.Information = 0LL;
  v4 = (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10000000) != 0;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    if ( v4 )
    {
      NtfsAcquireResourceExclusive(v5, a2, 1u);
      NtfsReleaseExclusiveFcbList(a1);
      NtfsReleaseSharedResources(a1);
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a2 + 496) |= 0x80000u;
    NtfsCoherencyFlushAndPurgeCache(v6, a2, 0LL, 0, &v9, 0);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v9.0);
    if ( v4 )
    {
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      if ( *(_WORD *)a2 == 1794 )
        v7 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
      else
        v7 = *(struct _ERESOURCE **)(a2 + 8);
      ExReleaseResourceLite(v7);
    }
  }
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
  NtfsCheckpointCurrentTransaction(a1);
  *(_DWORD *)(a2 + 496) &= ~0x80000u;
  return (unsigned int)v9.Status;
}
