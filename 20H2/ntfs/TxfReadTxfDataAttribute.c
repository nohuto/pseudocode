/*
 * XREFs of TxfReadTxfDataAttribute @ 0x1C0196020
 * Callers:
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016C5A0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfInitializeTxfDir @ 0x1C01942E8 (TxfInitializeTxfDir.c)
 *     TxfReadRmRootFlags @ 0x1C0195FAC (TxfReadRmRootFlags.c)
 *     TxfReadTxfEpoch @ 0x1C0195FE8 (TxfReadTxfEpoch.c)
 *     TxfFsctlReadBackupInformation @ 0x1C026075C (TxfFsctlReadBackupInformation.c)
 *     TxfRedoCreateBackupFile @ 0x1C0270C8C (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

bool __fastcall TxfReadTxfDataAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  const CLFS_LSN *v6; // rbx
  __int64 v7; // rcx
  int v8; // r9d
  __int64 v9; // rsi
  _QWORD v11[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v11, 0, 0x58uLL);
  v6 = 0LL;
  if ( NtfsLookupInFileRecord(
         a1,
         a2,
         (_DWORD *)(a2 + 8),
         0x100u,
         (PCUNICODE_STRING)&TxfDataAttributeName,
         0LL,
         0,
         0LL,
         0,
         (__int64)v11) )
  {
    v9 = v11[0];
    v6 = (const CLFS_LSN *)(v11[0] + *(unsigned __int16 *)(v11[0] + 20LL));
    if ( *(_BYTE *)(v11[0] + 8LL) || *(_DWORD *)(v11[0] + 16LL) < 0x38u )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559054, v8, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v9, (_LIST_ENTRY *)0xFE00270C4ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559054LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559054LL);
    }
    if ( v6->offset.idxRecord == *(_DWORD *)(a2 + 8) && v6[2].ullOffset
      || (v6[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v6 + 3) || !ClfsLsnNull(v6 + 4) || !ClfsLsnNull(v6 + 5))
      || (v6[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559070, v8, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v9, (_LIST_ENTRY *)0xFF00270C5ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559070LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559070LL);
    }
    *(_OWORD *)a3 = *(_OWORD *)&v6->offset.idxRecord;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)&v6[2].offset.idxRecord;
    *(_OWORD *)(a3 + 32) = *(_OWORD *)&v6[4].offset.idxRecord;
    *(CLFS_LSN *)(a3 + 48) = v6[6];
  }
  NtfsCleanupAttributeContext(v7, v11);
  return v6 != 0LL;
}
