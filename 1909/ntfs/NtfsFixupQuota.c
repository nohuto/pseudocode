/*
 * XREFs of NtfsFixupQuota @ 0x1C02103BC
 * Callers:
 *     NtfsConditionallyFixupQuota @ 0x1C004032C (NtfsConditionallyFixupQuota.c)
 *     NtfsOpenFile @ 0x1C00CBFE0 (NtfsOpenFile.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0112504 (TxfCreateAndAcquireFcb.c)
 *     TxfActOnFile @ 0x1C0115968 (TxfActOnFile.c)
 *     NtfsOpenFcbById @ 0x1C0120A6C (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x1C0121710 (NtfsOpenSubdirectory.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124090 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsFillStandardInfo @ 0x1C01385F0 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C013FA78 (NtfsFillStandardLinkInfo.c)
 *     TxfShutdownRm @ 0x1C01540A0 (TxfShutdownRm.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0169AA4 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeQuotaIndex @ 0x1C016D368 (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C7280 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRearrangeFile @ 0x1C01FBC98 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C02054C4 (NtfsShuffleFile.c)
 *     TxfCreateBackupAttr @ 0x1C022D460 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C024649C (TxfRedoMoveAttr.c)
 * Callees:
 *     NtfsCalculateQuotaAdjustment @ 0x1C020EBF8 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C0210C1C (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C0212B38 (NtfsUpdateFileQuota.c)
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
