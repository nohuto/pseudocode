/*
 * XREFs of NtfsFlushAndPurgeScb @ 0x1C00B4178
 * Callers:
 *     NtfsSetValidDataLengthInfo @ 0x1C00B1508 (NtfsSetValidDataLengthInfo.c)
 *     NtfsTrimUsnJournal @ 0x1C00B34EC (NtfsTrimUsnJournal.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 *     NtfsOpenAttribute @ 0x1C00F7700 (NtfsOpenAttribute.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     NtOfsFlushAttribute @ 0x1C02212D4 (NtOfsFlushAttribute.c)
 * Callees:
 *     NtfsReleaseExclusiveFcbList @ 0x1C0002D98 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0003654 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C000B92C (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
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
  v4 = (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10000000) != 0;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    if ( v4 )
    {
      NtfsAcquireResourceExclusive(v5, a2, 1u);
      NtfsReleaseExclusiveFcbList(a1);
      if ( *(_QWORD *)(a1 + 32) )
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
        v7 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
      else
        v7 = *(struct _ERESOURCE **)(a2 + 8);
      ExReleaseResourceLite(v7);
    }
  }
  NtfsWriteFileSizes(a1, a2, 0, 1, 1, 0);
  NtfsCheckpointCurrentTransaction(a1);
  *(_DWORD *)(a2 + 496) &= ~0x80000u;
  return (unsigned int)v9.Status;
}
