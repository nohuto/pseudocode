/*
 * XREFs of NtfsSnapshotScb @ 0x1C0022E04
 * Callers:
 *     NtfsAddSparseAllocation @ 0x1C00D1AF4 (NtfsAddSparseAllocation.c)
 *     NtfsFindPrefix @ 0x1C00D5D70 (NtfsFindPrefix.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C01119EC (NtfsSetValidDataLengthInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0114988 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 *     NtfsExtendDataStream @ 0x1C011D4E4 (NtfsExtendDataStream.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C011DC44 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsDeleteAllocation @ 0x1C0120FF4 (NtfsDeleteAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C0122BE4 (NtfsReplaceAttribute.c)
 *     NtfsReallocateRange @ 0x1C0125D18 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C01272BC (NtfsAddAllocation.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139694 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsSetAllocationInfo @ 0x1C013C4EC (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C013EA30 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsDeallocateRecord @ 0x1C014771C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C014C8E0 (NtfsAllocateRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsExtendBitmap @ 0x1C01797FC (NtfsExtendBitmap.c)
 *     NtfsReserveMftRecord @ 0x1C01A0104 (NtfsReserveMftRecord.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A2778 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C01EA364 (NtfsDeleteAllocationForward.c)
 *     NtfsMoveAllocationRange @ 0x1C01EA86C (NtfsMoveAllocationRange.c)
 *     NtfsZeroDaxRange @ 0x1C01F9040 (NtfsZeroDaxRange.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0209770 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C020EFD0 (NtfsStreamRename.c)
 *     NtfsFlushFcb @ 0x1C0210464 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C022C434 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025A0E8 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025B0B0 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C027263C (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027E060 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1C0022E20 (NtfsSnapshotScbInternal.c)
 */

__int64 __fastcall NtfsSnapshotScb(__int64 a1, __int64 a2)
{
  return NtfsSnapshotScbInternal(a1, a2, 0LL);
}
