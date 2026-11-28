/*
 * XREFs of NtfsFlushAndPurgeScb @ 0x1C01086F0
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00C9230 (NtfsOpenAttribute.c)
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0106600 (NtfsSetValidDataLengthInfo.c)
 *     NtfsTrimUsnJournal @ 0x1C0107254 (NtfsTrimUsnJournal.c)
 *     NtOfsFlushAttribute @ 0x1C014687C (NtOfsFlushAttribute.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x1C000BCA0 (NtfsReleaseSharedResources.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00191B0 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001D278 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C010880C (NtfsCoherencyFlushAndPurgeCache.c)
 */

__int64 __fastcall NtfsFlushAndPurgeScb(_QWORD *a1, __int64 a2)
{
  bool v4; // si
  __int64 v5; // rcx
  __int64 v6; // rcx
  struct _ERESOURCE *v7; // rcx
  _QWORD v9[5]; // [rsp+30h] [rbp-28h] BYREF

  v9[0] = 0LL;
  v9[1] = 0LL;
  v4 = (*(_DWORD *)(a1[8] + 4LL) & 0x10000000) != 0;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
    if ( v4 )
    {
      NtfsAcquireResourceExclusive(v5, a2, 1u);
      NtfsReleaseExclusiveFcbList((__int64)a1);
      NtfsReleaseSharedResources((__int64)a1);
    }
    NtfsPurgeFileRecordCache((__int64)a1);
    *(_DWORD *)(a2 + 496) |= 0x80000u;
    NtfsCoherencyFlushAndPurgeCache(v6, a2, 0LL, 0LL, v9, 0);
    NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)v9);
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
  NtfsWriteFileSizes((__int64)a1, a2, 0LL, 1, 1, 0);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  *(_DWORD *)(a2 + 496) &= ~0x80000u;
  return LODWORD(v9[0]);
}
