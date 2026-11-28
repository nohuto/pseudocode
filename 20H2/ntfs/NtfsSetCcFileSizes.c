/*
 * XREFs of NtfsSetCcFileSizes @ 0x1C0006D04
 * Callers:
 *     NtfsSetBothCacheSizes @ 0x1C00080B0 (NtfsSetBothCacheSizes.c)
 *     TxfResetRm @ 0x1C0059954 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C005A604 (TxfExtendTopsStream.c)
 *     NtfsExtendDataStream @ 0x1C01042D4 (NtfsExtendDataStream.c)
 *     NtOfsSetLength @ 0x1C010579C (NtOfsSetLength.c)
 *     NtfsDeallocateRecord @ 0x1C012E4CC (NtfsDeallocateRecord.c)
 *     NtfsSetCorruptLogVdl @ 0x1C016EFD0 (NtfsSetCorruptLogVdl.c)
 *     OpenAttributeForRestart @ 0x1C017508C (OpenAttributeForRestart.c)
 *     NtfsExtendBitmap @ 0x1C017584C (NtfsExtendBitmap.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018DEB4 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018E47C (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018FA60 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0190A78 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C019128C (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C0192038 (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfDir @ 0x1C01942E8 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0194D7C (TxfInitializeRootDirScb.c)
 *     TxfMakeRmLive @ 0x1C01967E4 (TxfMakeRmLive.c)
 *     NtfsFindHighestIndexEntry @ 0x1C01973A8 (NtfsFindHighestIndexEntry.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C022D4F0 (NtfsWriteRawEncrypted.c)
 *     OpenAttributesForRestart @ 0x1C023F5D4 (OpenAttributesForRestart.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C026EC44 (TxfPublishCommittedChangesToDefaultReaderSection.c)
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
