/*
 * XREFs of NtfsNormalizeAndCleanupTransaction @ 0x1C00204F8
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001710 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001B924 (NtfsFlushStreamThroughCache.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0027570 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0028248 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     NtfsDeallocateRecord @ 0x1C00BE040 (NtfsDeallocateRecord.c)
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     OpenAttributeForRestart @ 0x1C0123984 (OpenAttributeForRestart.c)
 *     NtfsExtendDataStream @ 0x1C01287B0 (NtfsExtendDataStream.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012A1B4 (NtfsFlushAndPurgeScb.c)
 *     NtfsPerformOptimisticFlush @ 0x1C012A2D0 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 *     NtfsCacheCoherencyFlush @ 0x1C014306C (NtfsCacheCoherencyFlush.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0146168 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryAllocatedRanges @ 0x1C014AACC (NtfsQueryAllocatedRanges.c)
 *     NtOfsFlushAttribute @ 0x1C0157B5C (NtOfsFlushAttribute.c)
 *     NtfsReadBootSector @ 0x1C015ECBC (NtfsReadBootSector.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1C01E70A0 (NtfsWriteBootSector.c)
 *     NtfsFlushFcb @ 0x1C01EBF04 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 *     NtfsReadRawEncrypted @ 0x1C01FAF88 (NtfsReadRawEncrypted.c)
 *     NtfsWriteRawEncrypted @ 0x1C0208A38 (NtfsWriteRawEncrypted.c)
 *     UndoPass @ 0x1C0217464 (UndoPass.c)
 *     TxfPrepareToMoveAttribute @ 0x1C02310E0 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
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
