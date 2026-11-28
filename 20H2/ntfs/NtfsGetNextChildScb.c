/*
 * XREFs of NtfsGetNextChildScb @ 0x1C0006C10
 * Callers:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004240 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029250 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002EEC8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0052A6C (NtfsUpdateFcbAndScb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D3430 (NtfsRemoveSupersededTarget.c)
 *     NtfsWalkUpTree @ 0x1C00D9FF0 (NtfsWalkUpTree.c)
 *     NtfsCommonClose @ 0x1C00E5B00 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsGetNextScb @ 0x1C00FB64C (NtfsGetNextScb.c)
 *     NtfsCheckFileForDelete @ 0x1C00FC6B4 (NtfsCheckFileForDelete.c)
 *     NtfsClearRecursiveLcb @ 0x1C00FDD98 (NtfsClearRecursiveLcb.c)
 *     NtfsGetAttributeListSize @ 0x1C00FDF10 (NtfsGetAttributeListSize.c)
 *     NtfsDeleteFile @ 0x1C012A1D0 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C01308D0 (NtfsCreateNewFile.c)
 *     NtfsDeleteScb @ 0x1C0137B00 (NtfsDeleteScb.c)
 *     NtfsCheckExistingFile @ 0x1C013DA50 (NtfsCheckExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C013F0E0 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C01414E0 (TxfOpenFileProcessing.c)
 *     NtfsAcquireAllFiles @ 0x1C0150FF0 (NtfsAcquireAllFiles.c)
 *     NtfsFlushVolume @ 0x1C0161958 (NtfsFlushVolume.c)
 *     NtfsDeleteVcb @ 0x1C01637D0 (NtfsDeleteVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016604C (NtfsPerformDismountOnVcb.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016BB1C (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C0177D94 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179B28 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCreatePrerestartScb @ 0x1C01858FC (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C019F838 (NtfsMarkHandle.c)
 *     NtfsFlushFcb @ 0x1C0211524 (NtfsFlushFcb.c)
 *     NtfsSetEncryption @ 0x1C0226580 (NtfsSetEncryption.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C02308FC (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0242D8C (NtfsProcessRepairVerbBadFRS.c)
 *     TxfCreateBackupFile @ 0x1C0259448 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C0270C8C (TxfRedoCreateBackupFile.c)
 *     NtfsRemoveUsnReservation @ 0x1C0281418 (NtfsRemoveUsnReservation.c)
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
