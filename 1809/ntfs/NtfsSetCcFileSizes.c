/*
 * XREFs of NtfsSetCcFileSizes @ 0x1C001C0AC
 * Callers:
 *     NtfsSetBothCacheSizes @ 0x1C001B500 (NtfsSetBothCacheSizes.c)
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C0054E60 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C0055B0C (TxfExtendTopsStream.c)
 *     NtfsExtendDataStream @ 0x1C00F1BBC (NtfsExtendDataStream.c)
 *     NtOfsSetLength @ 0x1C010D6C0 (NtOfsSetLength.c)
 *     NtfsDeallocateRecord @ 0x1C01121A4 (NtfsDeallocateRecord.c)
 *     NtfsSetCorruptLogVdl @ 0x1C013FAD4 (NtfsSetCorruptLogVdl.c)
 *     NtfsExtendBitmap @ 0x1C014921C (NtfsExtendBitmap.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0150ED4 (NtfsInitializeExtendDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     NtfsCreateCorruptLog @ 0x1C0154768 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0155878 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C0155BE4 (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C015664C (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C015773C (TxfInitializeRootDirScb.c)
 *     TxfMakeRmLive @ 0x1C01590F8 (TxfMakeRmLive.c)
 *     NtfsFindHighestIndexEntry @ 0x1C0159CE0 (NtfsFindHighestIndexEntry.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01F59F4 (NtfsWriteRawEncrypted.c)
 *     OpenAttributeForRestart @ 0x1C02089AC (OpenAttributeForRestart.c)
 *     OpenAttributesForRestart @ 0x1C0209588 (OpenAttributesForRestart.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0238138 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsSetCcFileSizes(_FILE_OBJECT *a1, __int64 a2, struct _CC_FILE_SIZES *a3)
{
  NTSTATUS result; // eax
  NTSTATUS v5; // ebx

  result = CcSetFileSizesEx(a1, a3);
  v5 = result;
  if ( result < 0 && *(_DWORD *)(a2 + 204) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967289LL, 332071LL);
    ExRaiseStatus(v5);
  }
  return result;
}
