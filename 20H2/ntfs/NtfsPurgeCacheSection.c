/*
 * XREFs of NtfsPurgeCacheSection @ 0x1C015C3F8
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C0021534 (NtfsRestoreScbSnapshots.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029250 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsPurgeLogFile @ 0x1C004B76C (NtfsPurgeLogFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0052A6C (NtfsUpdateFcbAndScb.c)
 *     TxfPurgeDataStream @ 0x1C0056380 (TxfPurgeDataStream.c)
 *     NtfsTrimUsnJournal @ 0x1C00F8EE8 (NtfsTrimUsnJournal.c)
 *     NtfsDeleteAllocationInternal @ 0x1C010AA10 (NtfsDeleteAllocationInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C011FD34 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteFile @ 0x1C012A1D0 (NtfsDeleteFile.c)
 *     TxfOpenFileProcessing @ 0x1C01414E0 (TxfOpenFileProcessing.c)
 *     NtfsFileLevelTrim @ 0x1C0146094 (NtfsFileLevelTrim.c)
 *     NtfsFlushVolume @ 0x1C0161958 (NtfsFlushVolume.c)
 *     NtfsStopLogFile @ 0x1C01673D4 (NtfsStopLogFile.c)
 *     OpenAttributeForRestart @ 0x1C017508C (OpenAttributeForRestart.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A4190 (NtfsCloseAttributesFromRestart.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AF824 (NtfsDeleteUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x1C01F4B1C (NtfsZeroRangeInStream.c)
 *     NtfsFlushFcb @ 0x1C0211524 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C022D4F0 (NtfsWriteRawEncrypted.c)
 *     UndoPass @ 0x1C0240820 (UndoPass.c)
 * Callees:
 *     NtfsUnlockSystemFilePages @ 0x1C0016E30 (NtfsUnlockSystemFilePages.c)
 */

BOOLEAN __fastcall NtfsPurgeCacheSection(__int64 a1, _QWORD *a2, LARGE_INTEGER *a3, ULONG a4, ULONG Flags)
{
  if ( NtfsUnlockSystemFilePages(a1, a2, 0, 2) && (*(_DWORD *)(a2[22] + 24LL) & 0x1000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2[22] + 24LL), 0xFFFFEFFF);
  return CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(a2[34] + 16LL), a3, a4, Flags);
}
