/*
 * XREFs of NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0001A04 (NtfsFlushStreamThroughCache.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0002100 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0013974 (NtfsCacheCoherencyFlush.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0027170 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0040110 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00B4178 (NtfsFlushAndPurgeScb.c)
 *     NtfsDeallocateRecord @ 0x1C00BB540 (NtfsDeallocateRecord.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00CAE54 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 *     NtfsExtendDataStream @ 0x1C00EA02C (NtfsExtendDataStream.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0118068 (NtfsQueryAllocatedRanges.c)
 *     NtfsReadBootSector @ 0x1C0140D30 (NtfsReadBootSector.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1C01B738C (NtfsWriteBootSector.c)
 *     NtfsFlushFcb @ 0x1C01BB244 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     NtfsReadRawEncrypted @ 0x1C01C9AEC (NtfsReadRawEncrypted.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D480C (NtfsWriteRawEncrypted.c)
 *     OpenAttributeForRestart @ 0x1C01E4314 (OpenAttributeForRestart.c)
 *     UndoPass @ 0x1C01E6160 (UndoPass.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01FDA68 (TxfPrepareToMoveAttribute.c)
 *     NtOfsFlushAttribute @ 0x1C02212D4 (NtOfsFlushAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsNormalizeAndCleanupTransaction(__int64 a1, NTSTATUS *a2)
{
  __int64 result; // rax
  int v5; // edx
  NTSTATUS v6; // eax

  result = *(_QWORD *)(a1 + 104);
  if ( a1 != result && *(_BYTE *)(a1 + 28) == 3 )
    result = a1;
  v5 = *(_DWORD *)(result + 20);
  if ( v5 < 0 )
    NtfsRaiseStatusInternal(a1, v5, 0, 0, 0LL);
  if ( *a2 < 0 )
  {
    v6 = FsRtlNormalizeNtstatus(*a2, -1073741591);
    *a2 = v6;
    NtfsRaiseStatusInternal(a1, v6, 0, 0, 0LL);
  }
  return result;
}
