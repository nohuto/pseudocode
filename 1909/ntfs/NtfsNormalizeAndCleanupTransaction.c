/*
 * XREFs of NtfsNormalizeAndCleanupTransaction @ 0x1C0010948
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001710 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsFlushStreamThroughCache @ 0x1C00133F0 (NtfsFlushStreamThroughCache.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C00271DC (TxfFlushStreamForOpenProcessing.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0027DB8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     NtfsDeallocateRecord @ 0x1C00EB5A4 (NtfsDeallocateRecord.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00FA7F8 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FA9C0 (NtfsCommonFlushBuffers.c)
 *     OpenAttributeForRestart @ 0x1C011A0A4 (OpenAttributeForRestart.c)
 *     NtfsExtendDataStream @ 0x1C011B77C (NtfsExtendDataStream.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0142E40 (NtfsCacheCoherencyFlush.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0143180 (NtfsFlushAndPurgeScb.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0147748 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryAllocatedRanges @ 0x1C014B6C0 (NtfsQueryAllocatedRanges.c)
 *     NtOfsFlushAttribute @ 0x1C015900C (NtOfsFlushAttribute.c)
 *     NtfsReadBootSector @ 0x1C016016C (NtfsReadBootSector.c)
 *     NtfsDefragFileInternal @ 0x1C01DEA98 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1C01E61E0 (NtfsWriteBootSector.c)
 *     NtfsFlushFcb @ 0x1C01EB170 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 *     NtfsReadRawEncrypted @ 0x1C01FA808 (NtfsReadRawEncrypted.c)
 *     NtfsWriteRawEncrypted @ 0x1C02082CC (NtfsWriteRawEncrypted.c)
 *     UndoPass @ 0x1C0216CF4 (UndoPass.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0230970 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsNormalizeAndCleanupTransaction(__int64 a1, NTSTATUS *a2)
{
  __int64 result; // rax
  int v4; // ebx
  int v5; // edx
  NTSTATUS v6; // eax

  result = *(_QWORD *)(a1 + 136);
  v4 = a1;
  if ( a1 != result && *(_BYTE *)(a1 + 28) == 3 )
    result = a1;
  v5 = *(_DWORD *)(result + 20);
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
