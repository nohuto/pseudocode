/*
 * XREFs of NtfsNormalizeAndCleanupTransaction @ 0x1C000B810
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00010D0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000664C (NtfsFlushStreamThroughCache.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029250 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002CE08 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsDefragFileInternal @ 0x1C00CD5B4 (NtfsDefragFileInternal.c)
 *     NtfsExtendDataStream @ 0x1C01042D4 (NtfsExtendDataStream.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0114034 (NtfsFlushAndPurgeScb.c)
 *     NtfsPerformOptimisticFlush @ 0x1C0115E6C (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C011671C (NtfsCommonFlushBuffers.c)
 *     NtfsDeallocateRecord @ 0x1C012E4CC (NtfsDeallocateRecord.c)
 *     TxfOpenFileProcessing @ 0x1C01414E0 (TxfOpenFileProcessing.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0148B30 (NtfsCacheCoherencyFlush.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015B674 (NtfsQueryAllocatedRanges.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C015C9B4 (NtfsWriteUsnCloseRecord.c)
 *     OpenAttributeForRestart @ 0x1C017508C (OpenAttributeForRestart.c)
 *     NtOfsFlushAttribute @ 0x1C01757F4 (NtOfsFlushAttribute.c)
 *     NtfsReadBootSector @ 0x1C0188028 (NtfsReadBootSector.c)
 *     NtfsZeroRangeInStream @ 0x1C01F4B1C (NtfsZeroRangeInStream.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1C020DB10 (NtfsWriteBootSector.c)
 *     NtfsFlushFcb @ 0x1C0211524 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 *     NtfsReadRawEncrypted @ 0x1C021F5A8 (NtfsReadRawEncrypted.c)
 *     NtfsWriteRawEncrypted @ 0x1C022D4F0 (NtfsWriteRawEncrypted.c)
 *     UndoPass @ 0x1C0240820 (UndoPass.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025C330 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsNormalizeAndCleanupTransaction(__int64 a1, NTSTATUS *a2)
{
  __int64 result; // rax
  int v5; // edx
  NTSTATUS v6; // eax

  result = *(_QWORD *)(a1 + 136);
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
