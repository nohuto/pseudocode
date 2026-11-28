/*
 * XREFs of NtfsSetCcFileSizes @ 0x1C0014EFC
 * Callers:
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C0050B14 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C0051730 (TxfExtendTopsStream.c)
 *     NtfsDeallocateRecord @ 0x1C00BB540 (NtfsDeallocateRecord.c)
 *     NtfsExtendDataStream @ 0x1C00EA02C (NtfsExtendDataStream.c)
 *     NtOfsSetLength @ 0x1C00EB09C (NtOfsSetLength.c)
 *     NtfsSetCorruptLogVdl @ 0x1C012FE00 (NtfsSetCorruptLogVdl.c)
 *     NtfsExtendBitmap @ 0x1C0138FE0 (NtfsExtendBitmap.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     TxfInitializeTxfDir @ 0x1C0147588 (TxfInitializeTxfDir.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0148DFC (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C0149D38 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 *     TxfInitializeRootDirScb @ 0x1C014CA28 (TxfInitializeRootDirScb.c)
 *     TxfMakeRmLive @ 0x1C014E2EC (TxfMakeRmLive.c)
 *     NtfsFindHighestIndexEntry @ 0x1C014EE84 (NtfsFindHighestIndexEntry.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0152C40 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01532C8 (NtfsInitializeExtendDirectory.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D480C (NtfsWriteRawEncrypted.c)
 *     OpenAttributeForRestart @ 0x1C01E4314 (OpenAttributeForRestart.c)
 *     OpenAttributesForRestart @ 0x1C01E4DD0 (OpenAttributesForRestart.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C020EAAC (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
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
      NtfsStatusTraceAndDebugInternal(0LL, 4294967289LL, 331896LL);
    ExRaiseStatus(v5);
  }
  return result;
}
