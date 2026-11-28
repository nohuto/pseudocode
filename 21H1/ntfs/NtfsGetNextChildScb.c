/*
 * XREFs of NtfsGetNextChildScb @ 0x1C001BCF0
 * Callers:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029740 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002FF20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsUpdateFcbAndScb @ 0x1C005303C (NtfsUpdateFcbAndScb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2D78 (NtfsRemoveSupersededTarget.c)
 *     NtfsWalkUpTree @ 0x1C00DA460 (NtfsWalkUpTree.c)
 *     NtfsCommonClose @ 0x1C00E60C0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsDeleteFile @ 0x1C01136F0 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsDeleteScb @ 0x1C01210D0 (NtfsDeleteScb.c)
 *     NtfsCheckExistingFile @ 0x1C0126DE0 (NtfsCheckExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C0128470 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C012A870 (TxfOpenFileProcessing.c)
 *     NtfsGetNextScb @ 0x1C0130448 (NtfsGetNextScb.c)
 *     NtfsCheckFileForDelete @ 0x1C01308D4 (NtfsCheckFileForDelete.c)
 *     NtfsClearRecursiveLcb @ 0x1C0132018 (NtfsClearRecursiveLcb.c)
 *     NtfsGetAttributeListSize @ 0x1C0132190 (NtfsGetAttributeListSize.c)
 *     NtfsAcquireAllFiles @ 0x1C0151C60 (NtfsAcquireAllFiles.c)
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0162CCC (TxfPrepareFileForTxfLogging.c)
 *     NtfsDeleteVcb @ 0x1C0167060 (NtfsDeleteVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01698BC (NtfsPerformDismountOnVcb.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016F34C (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C017B5A0 (TxfUnmarkObjectAsClfsLog.c)
 *     NtfsCreatePrerestartScb @ 0x1C01913CC (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C019E038 (NtfsMarkHandle.c)
 *     NtfsFlushFcb @ 0x1C0211E24 (NtfsFlushFcb.c)
 *     NtfsSetEncryption @ 0x1C0226E30 (NtfsSetEncryption.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0231154 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C024341C (NtfsProcessRepairVerbBadFRS.c)
 *     TxfCreateBackupFile @ 0x1C0259AD8 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C02711E4 (TxfRedoCreateBackupFile.c)
 *     NtfsRemoveUsnReservation @ 0x1C0281978 (NtfsRemoveUsnReservation.c)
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
