/*
 * XREFs of NtfsGetNextChildScb @ 0x1C0013098
 * Callers:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029120 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002E93C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsUpdateFcbAndScb @ 0x1C00528DC (NtfsUpdateFcbAndScb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2358 (NtfsRemoveSupersededTarget.c)
 *     NtfsWalkUpTree @ 0x1C00D9A40 (NtfsWalkUpTree.c)
 *     NtfsCommonClose @ 0x1C00E5580 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsAcquireAllFiles @ 0x1C0105BA0 (NtfsAcquireAllFiles.c)
 *     NtfsGetNextScb @ 0x1C0112610 (NtfsGetNextScb.c)
 *     NtfsCheckFileForDelete @ 0x1C01158BC (NtfsCheckFileForDelete.c)
 *     NtfsClearRecursiveLcb @ 0x1C0116FA0 (NtfsClearRecursiveLcb.c)
 *     NtfsGetAttributeListSize @ 0x1C0117118 (NtfsGetAttributeListSize.c)
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsDeleteScb @ 0x1C0150D30 (NtfsDeleteScb.c)
 *     NtfsCheckExistingFile @ 0x1C0156C90 (NtfsCheckExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C0158320 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C015A720 (TxfOpenFileProcessing.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01634DC (TxfPrepareFileForTxfLogging.c)
 *     NtfsDeleteVcb @ 0x1C01677B8 (NtfsDeleteVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016FACC (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C017BC24 (TxfUnmarkObjectAsClfsLog.c)
 *     NtfsCreatePrerestartScb @ 0x1C0191FAC (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C019E238 (NtfsMarkHandle.c)
 *     NtfsFlushFcb @ 0x1C0210464 (NtfsFlushFcb.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C022F840 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0241B0C (NtfsProcessRepairVerbBadFRS.c)
 *     TxfCreateBackupFile @ 0x1C02581C8 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C026FA0C (TxfRedoCreateBackupFile.c)
 *     NtfsRemoveUsnReservation @ 0x1C0280198 (NtfsRemoveUsnReservation.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextChildScb(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // rdx
  __int64 v5; // rax

  if ( a2 )
    v3 = *(_QWORD **)(a2 + 152);
  else
    v3 = *(_QWORD **)(a1 + 64);
  while ( v3 != (_QWORD *)(a1 + 64) )
  {
    if ( a3 )
      return v3 - 19;
    v5 = v3[45];
    if ( !v5 || (*(_DWORD *)(v5 + 24) & 6) == 0 )
      return v3 - 19;
    v3 = (_QWORD *)*v3;
  }
  return 0LL;
}
