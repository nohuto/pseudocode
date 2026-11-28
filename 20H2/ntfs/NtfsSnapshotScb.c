/*
 * XREFs of NtfsSnapshotScb @ 0x1C0016954
 * Callers:
 *     NtfsAddSparseAllocation @ 0x1C00D2BA8 (NtfsAddSparseAllocation.c)
 *     NtfsFindPrefix @ 0x1C00D6320 (NtfsFindPrefix.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1C00FB7E0 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x1C00FEB84 (NtfsSetRenameInfo.c)
 *     NtfsExtendDataStream @ 0x1C01042D4 (NtfsExtendDataStream.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C0104A34 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsDeleteAllocation @ 0x1C0107DE4 (NtfsDeleteAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C01099D4 (NtfsReplaceAttribute.c)
 *     NtfsReallocateRange @ 0x1C010CB08 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C010E0AC (NtfsAddAllocation.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C01203B4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsSetAllocationInfo @ 0x1C012320C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0125890 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C0127710 (NtfsChangeAttributeValue.c)
 *     NtfsDeallocateRecord @ 0x1C012E4CC (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C01336C0 (NtfsAllocateRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C015CE4C (NtfsSetValidDataLengthInfo.c)
 *     NtfsExtendBitmap @ 0x1C017584C (NtfsExtendBitmap.c)
 *     NtfsReserveMftRecord @ 0x1C01A13B0 (NtfsReserveMftRecord.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A3A28 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C01EB3A0 (NtfsDeleteAllocationForward.c)
 *     NtfsMoveAllocationRange @ 0x1C01EB8A8 (NtfsMoveAllocationRange.c)
 *     NtfsZeroDaxRange @ 0x1C01FA100 (NtfsZeroDaxRange.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020A830 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C0210090 (NtfsStreamRename.c)
 *     NtfsFlushFcb @ 0x1C0211524 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C022D4F0 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025B368 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025C330 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C02738BC (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027F2E0 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1C0016970 (NtfsSnapshotScbInternal.c)
 */

__int64 __fastcall NtfsSnapshotScb(__int64 a1, __int64 a2)
{
  return NtfsSnapshotScbInternal(a1, a2, 0LL);
}
