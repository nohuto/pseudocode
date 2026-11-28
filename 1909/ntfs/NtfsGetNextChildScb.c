/*
 * XREFs of NtfsGetNextChildScb @ 0x1C0014D88
 * Callers:
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C00202B0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0027DB8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002BFE4 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004E858 (NtfsUpdateFcbAndScb.c)
 *     NtfsDeleteScb @ 0x1C00C99C0 (NtfsDeleteScb.c)
 *     NtfsCheckExistingFile @ 0x1C00CEE00 (NtfsCheckExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C00D03B0 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     NtfsWalkUpTree @ 0x1C00E1280 (NtfsWalkUpTree.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsClearRecursiveLcb @ 0x1C0107E34 (NtfsClearRecursiveLcb.c)
 *     NtfsGetAttributeListSize @ 0x1C0107EF8 (NtfsGetAttributeListSize.c)
 *     NtfsGetNextScb @ 0x1C010843C (NtfsGetNextScb.c)
 *     NtfsCheckFileForDelete @ 0x1C01089B0 (NtfsCheckFileForDelete.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01097B4 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C010BB30 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCommonClose @ 0x1C01233B0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C015238C (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0156640 (NtfsAcquireAllFiles.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C0159D88 (TxfUnmarkObjectAsClfsLog.c)
 *     NtfsCreatePrerestartScb @ 0x1C015DD08 (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C01776E4 (NtfsMarkHandle.c)
 *     NtfsFlushFcb @ 0x1C01EB170 (NtfsFlushFcb.c)
 *     NtfsSetEncryption @ 0x1C02012C0 (NtfsSetEncryption.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C020B2E0 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0219048 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfCreateBackupFile @ 0x1C022D968 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C0245244 (TxfRedoCreateBackupFile.c)
 *     NtfsRemoveUsnReservation @ 0x1C025586C (NtfsRemoveUsnReservation.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextChildScb(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // rdx
  __int64 v4; // rax

  if ( a2 )
    v3 = *(_QWORD **)(a2 + 152);
  else
    v3 = *(_QWORD **)(a1 + 64);
  while ( v3 != (_QWORD *)(a1 + 64) )
  {
    if ( a3 )
      return v3 - 19;
    v4 = v3[45];
    if ( !v4 || (*(_DWORD *)(v4 + 24) & 6) == 0 )
      return v3 - 19;
    v3 = (_QWORD *)*v3;
  }
  return 0LL;
}
