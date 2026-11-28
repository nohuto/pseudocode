/*
 * XREFs of NtfsSnapshotScb @ 0x1C00189F8
 * Callers:
 *     NtfsAddSparseAllocation @ 0x1C00AEB98 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C00B07F4 (NtfsDeleteAllocationForward.c)
 *     NtfsReallocateRange @ 0x1C00B5E0C (NtfsReallocateRange.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsDeallocateRecord @ 0x1C00BE040 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C00BEFA8 (NtfsAllocateRecord.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00C38E4 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E812C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsReplaceAttribute @ 0x1C00FAF58 (NtfsReplaceAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsFindPrefix @ 0x1C010F090 (NtfsFindPrefix.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsExtendDataStream @ 0x1C01287B0 (NtfsExtendDataStream.c)
 *     NtfsRenameToPrivateDir @ 0x1C014786C (NtfsRenameToPrivateDir.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C014B7DC (NtfsSetValidDataLengthInfo.c)
 *     NtfsExtendBitmap @ 0x1C0158258 (NtfsExtendBitmap.c)
 *     NtfsReserveMftRecord @ 0x1C017A150 (NtfsReserveMftRecord.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C017C3CC (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsMoveAllocationRange @ 0x1C01C6240 (NtfsMoveAllocationRange.c)
 *     NtfsZeroDaxRange @ 0x1C01D1760 (NtfsZeroDaxRange.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01E40A0 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C01EA8F8 (NtfsStreamRename.c)
 *     NtfsFlushFcb @ 0x1C01EBF04 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C0208A38 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022FFE0 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C02310E0 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C0248444 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0253D48 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1C0018A10 (NtfsSnapshotScbInternal.c)
 */

__int64 __fastcall NtfsSnapshotScb(__int64 a1, __int64 a2)
{
  return NtfsSnapshotScbInternal(a1, a2, 0LL);
}
