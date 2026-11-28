/*
 * XREFs of NtfsPurgeCacheSection @ 0x1C0110F98
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C000B5E4 (NtfsRestoreScbSnapshots.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029120 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsPurgeLogFile @ 0x1C004B5DC (NtfsPurgeLogFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C00528DC (NtfsUpdateFcbAndScb.c)
 *     TxfPurgeDataStream @ 0x1C00561F0 (TxfPurgeDataStream.c)
 *     NtfsFileLevelTrim @ 0x1C00F5034 (NtfsFileLevelTrim.c)
 *     NtfsTrimUsnJournal @ 0x1C00F9E18 (NtfsTrimUsnJournal.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0123C20 (NtfsDeleteAllocationInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 *     TxfOpenFileProcessing @ 0x1C015A720 (TxfOpenFileProcessing.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 *     NtfsStopLogFile @ 0x1C016B3BC (NtfsStopLogFile.c)
 *     OpenAttributeForRestart @ 0x1C017903C (OpenAttributeForRestart.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A305C (NtfsCloseAttributesFromRestart.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE71C (NtfsDeleteUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x1C01F3A5C (NtfsZeroRangeInStream.c)
 *     NtfsFlushFcb @ 0x1C0210464 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C022C434 (NtfsWriteRawEncrypted.c)
 *     UndoPass @ 0x1C023F5AC (UndoPass.c)
 * Callees:
 *     NtfsUnlockSystemFilePages @ 0x1C00232E0 (NtfsUnlockSystemFilePages.c)
 */

BOOLEAN __fastcall NtfsPurgeCacheSection(__int64 a1, _QWORD *a2, LARGE_INTEGER *a3, ULONG a4, ULONG Flags)
{
  if ( NtfsUnlockSystemFilePages(a1, a2, 0, 2) && (*(_DWORD *)(a2[22] + 24LL) & 0x1000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2[22] + 24LL), 0xFFFFEFFF);
  return CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(a2[34] + 16LL), a3, a4, Flags);
}
