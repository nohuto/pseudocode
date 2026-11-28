/*
 * XREFs of NtfsSetCcFileSizes @ 0x1C001BDA4
 * Callers:
 *     NtfsSetBothCacheSizes @ 0x1C001D150 (NtfsSetBothCacheSizes.c)
 *     TxfResetRm @ 0x1C0059F24 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C005ABD4 (TxfExtendTopsStream.c)
 *     NtfsDeallocateRecord @ 0x1C01179EC (NtfsDeallocateRecord.c)
 *     NtfsExtendDataStream @ 0x1C0133684 (NtfsExtendDataStream.c)
 *     NtOfsSetLength @ 0x1C0134B30 (NtOfsSetLength.c)
 *     NtfsSetCorruptLogVdl @ 0x1C01727E0 (NtfsSetCorruptLogVdl.c)
 *     OpenAttributeForRestart @ 0x1C017889C (OpenAttributeForRestart.c)
 *     NtfsExtendBitmap @ 0x1C017905C (NtfsExtendBitmap.c)
 *     NtfsInitializeRepairLog @ 0x1C017DA98 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C017E2AC (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C017F058 (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018118C (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0182894 (TxfInitializeRootDirScb.c)
 *     TxfMakeRmLive @ 0x1C01842FC (TxfMakeRmLive.c)
 *     NtfsFindHighestIndexEntry @ 0x1C0184EC0 (NtfsFindHighestIndexEntry.c)
 *     TxfInitializeTxfDir @ 0x1C0188C10 (TxfInitializeTxfDir.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsInitializeExtendDirectory @ 0x1C019BA60 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C01A0710 (NtfsInitializeDeletedDirectory.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C022DD48 (NtfsWriteRawEncrypted.c)
 *     OpenAttributesForRestart @ 0x1C023FC70 (OpenAttributesForRestart.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C026F19C (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     <none>
 */

int __fastcall NtfsSetCcFileSizes(_FILE_OBJECT *a1, __int64 a2, struct _CC_FILE_SIZES *a3)
{
  int result; // eax

  result = CcSetFileSizesEx(a1, a3);
  if ( result < 0 )
  {
    if ( *(_DWORD *)(a2 + 204) )
      ExRaiseStatus(result);
  }
  return result;
}
