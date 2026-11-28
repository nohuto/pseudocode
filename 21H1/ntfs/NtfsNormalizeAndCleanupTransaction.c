/*
 * XREFs of NtfsNormalizeAndCleanupTransaction @ 0x1C000A220
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00010D0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0006324 (NtfsFlushStreamThroughCache.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029740 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002D968 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FD2F4 (NtfsFlushAndPurgeScb.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00FF13C (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FF9EC (NtfsCommonFlushBuffers.c)
 *     NtfsDeallocateRecord @ 0x1C01179EC (NtfsDeallocateRecord.c)
 *     TxfOpenFileProcessing @ 0x1C012A870 (TxfOpenFileProcessing.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01304D8 (NtfsWriteUsnCloseRecord.c)
 *     NtfsExtendDataStream @ 0x1C0133684 (NtfsExtendDataStream.c)
 *     NtfsCacheCoherencyFlush @ 0x1C014B858 (NtfsCacheCoherencyFlush.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015ABE8 (NtfsQueryAllocatedRanges.c)
 *     OpenAttributeForRestart @ 0x1C017889C (OpenAttributeForRestart.c)
 *     NtOfsFlushAttribute @ 0x1C0179004 (NtOfsFlushAttribute.c)
 *     NtfsReadBootSector @ 0x1C0193AF8 (NtfsReadBootSector.c)
 *     NtfsZeroRangeInStream @ 0x1C01F542C (NtfsZeroRangeInStream.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1C020E410 (NtfsWriteBootSector.c)
 *     NtfsFlushFcb @ 0x1C0211E24 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 *     NtfsReadRawEncrypted @ 0x1C021FE60 (NtfsReadRawEncrypted.c)
 *     NtfsWriteRawEncrypted @ 0x1C022DD48 (NtfsWriteRawEncrypted.c)
 *     UndoPass @ 0x1C0240EBC (UndoPass.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025C9C0 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsNormalizeAndCleanupTransaction(__int64 a1, NTSTATUS *a2)
{
  __int64 result; // rax
  int v4; // ebx
  int v5; // edx
  NTSTATUS v6; // eax

  result = *(_QWORD *)(a1 + 136);
  v4 = a1;
  if ( a1 != result && *(_BYTE *)(a1 + 24) == 3 )
    result = a1;
  v5 = *(_DWORD *)(result + 16);
  if ( v5 < 0 )
  {
    NtfsRaiseStatusInternal(a1, v5, 0, 0, 0LL);
    __debugbreak();
  }
  if ( *a2 < 0 )
  {
    v6 = FsRtlNormalizeNtstatus(*a2, -1073741591);
    *a2 = v6;
    NtfsRaiseStatusInternal(v4, v6, 0, 0, 0LL);
    __debugbreak();
  }
  return result;
}
