/*
 * XREFs of NtfsFixupQuota @ 0x1C02389E8
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D3430 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenFcbById @ 0x1C00D49F8 (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x1C00D5E70 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D7180 (NtfsOpenFile.c)
 *     NtfsFillStandardInfo @ 0x1C00E3A60 (NtfsFillStandardInfo.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C013BC60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsFillStandardLinkInfo @ 0x1C014C604 (NtfsFillStandardLinkInfo.c)
 *     TxfShutdownRm @ 0x1C0167CC0 (TxfShutdownRm.c)
 *     TxfActOnFile @ 0x1C016A2B0 (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C016D338 (TxfCreateAndAcquireFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01916A0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeQuotaIndex @ 0x1C019C690 (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EE880 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRearrangeFile @ 0x1C0220A78 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C022A644 (NtfsShuffleFile.c)
 *     TxfCreateBackupAttr @ 0x1C0258F40 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C0271E40 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C027DBFC (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsCalculateQuotaAdjustment @ 0x1C0237318 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C0239218 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C023B13C (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsFixupQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( !*(_DWORD *)(a2 + 256) || *(_QWORD *)(a2 + 120) )
  {
LABEL_8:
    if ( *(_QWORD *)(a2 + 120) && (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x2000000) == 0 )
    {
      NtfsCalculateQuotaAdjustment(a1, a2, &v4);
      if ( v4 )
        NtfsUpdateFileQuota(a1, 0);
    }
    return;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 312) + 132LL), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 312) + 132LL), 4, 4) != 1
     || !*(_QWORD *)(*(_QWORD *)(a2 + 312) + 288LL))
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 288LL) + 168LL) != a2 )
  {
    *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 96), *(unsigned int *)(a2 + 256));
    goto LABEL_8;
  }
}
