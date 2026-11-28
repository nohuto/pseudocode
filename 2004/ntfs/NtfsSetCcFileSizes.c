/*
 * XREFs of NtfsSetCcFileSizes @ 0x1C001318C
 * Callers:
 *     NtfsSetBothCacheSizes @ 0x1C0014538 (NtfsSetBothCacheSizes.c)
 *     TxfResetRm @ 0x1C00597C4 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C005A474 (TxfExtendTopsStream.c)
 *     NtfsExtendDataStream @ 0x1C011D4E4 (NtfsExtendDataStream.c)
 *     NtOfsSetLength @ 0x1C011E9AC (NtOfsSetLength.c)
 *     NtfsDeallocateRecord @ 0x1C014771C (NtfsDeallocateRecord.c)
 *     NtfsSetCorruptLogVdl @ 0x1C0172F80 (NtfsSetCorruptLogVdl.c)
 *     OpenAttributeForRestart @ 0x1C017903C (OpenAttributeForRestart.c)
 *     NtfsExtendBitmap @ 0x1C01797FC (NtfsExtendBitmap.c)
 *     TxfInitializeTxfDir @ 0x1C017CDA4 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C017D838 (TxfInitializeRootDirScb.c)
 *     TxfMakeRmLive @ 0x1C017F2A0 (TxfMakeRmLive.c)
 *     NtfsFindHighestIndexEntry @ 0x1C017FE64 (NtfsFindHighestIndexEntry.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0183EA4 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018488C (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0185A28 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C01865A4 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C0188318 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0188B2C (NtfsCreateCorruptLog.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C022C434 (NtfsWriteRawEncrypted.c)
 *     OpenAttributesForRestart @ 0x1C023E360 (OpenAttributesForRestart.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C026D9C4 (TxfPublishCommittedChangesToDefaultReaderSection.c)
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
