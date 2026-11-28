/*
 * XREFs of NtfsGetNextChildScb @ 0x1C0003604
 * Callers:
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0028248 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002C05C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004EE18 (NtfsUpdateFcbAndScb.c)
 *     NtfsGetAttributeListSize @ 0x1C00B5C90 (NtfsGetAttributeListSize.c)
 *     NtfsClearRecursiveLcb @ 0x1C00CA9DC (NtfsClearRecursiveLcb.c)
 *     NtfsGetNextScb @ 0x1C00CAAA0 (NtfsGetNextScb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1C00D1B18 (NtfsCheckFileForDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C00D4B24 (TxfPrepareFileForTxfLogging.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C00DD4F8 (TxfTransCleanupTxfWriterInformation.c)
 *     NtfsDeleteScb @ 0x1C00EEC90 (NtfsDeleteScb.c)
 *     NtfsCheckExistingFile @ 0x1C00F3DD0 (NtfsCheckExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C00F5380 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     NtfsWalkUpTree @ 0x1C01063D0 (NtfsWalkUpTree.c)
 *     NtfsDeleteFile @ 0x1C0107510 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsCommonClose @ 0x1C0110860 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsFlushVolume @ 0x1C014DF40 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0150EDC (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0155190 (NtfsAcquireAllFiles.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C01588D8 (TxfUnmarkObjectAsClfsLog.c)
 *     NtfsCreatePrerestartScb @ 0x1C015C858 (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C0176064 (NtfsMarkHandle.c)
 *     NtfsFlushFcb @ 0x1C01EBF04 (NtfsFlushFcb.c)
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C020BA4C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02197B8 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfCreateBackupFile @ 0x1C022E0D8 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C024587C (TxfRedoCreateBackupFile.c)
 *     NtfsRemoveUsnReservation @ 0x1C0255EAC (NtfsRemoveUsnReservation.c)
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
