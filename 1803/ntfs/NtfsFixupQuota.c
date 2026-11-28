/*
 * XREFs of NtfsFixupQuota @ 0x1C01DC690
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenSubdirectory @ 0x1C00F0C00 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsFillStandardInfo @ 0x1C010D0A0 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C010E060 (NtfsFillStandardLinkInfo.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 *     TxfShutdownRm @ 0x1C01288E0 (TxfShutdownRm.c)
 *     TxfActOnFile @ 0x1C012ADC0 (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C013B944 (TxfCreateAndAcquireFcb.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0145EE8 (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C0199160 (NtfsConsolidateAllFileRecords.c)
 *     TxfCreateBackupAttr @ 0x1C01FA8C8 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C02119AC (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsCalculateQuotaAdjustment @ 0x1C01DB048 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01DCE4C (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsFixupQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( !*(_DWORD *)(a2 + 248) || *(_QWORD *)(a2 + 200) )
  {
LABEL_8:
    if ( *(_QWORD *)(a2 + 200) && (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 4LL) & 0x2000000) == 0 )
    {
      NtfsCalculateQuotaAdjustment(a1, a2, &v4);
      if ( v4 )
        NtfsUpdateFileQuota(a1, 0);
    }
    return;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 288) + 132LL), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 288) + 132LL), 4, 4) != 1
     || !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 288LL))
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 288LL) + 168LL) != a2 )
  {
    *(_QWORD *)(a2 + 200) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 88), *(unsigned int *)(a2 + 248));
    goto LABEL_8;
  }
}
