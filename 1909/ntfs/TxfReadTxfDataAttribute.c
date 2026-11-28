/*
 * XREFs of TxfReadTxfDataAttribute @ 0x1C010D0D0
 * Callers:
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C010C4A8 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfReadTxfEpoch @ 0x1C010CA40 (TxfReadTxfEpoch.c)
 *     TxfReadRmRootFlags @ 0x1C0115850 (TxfReadRmRootFlags.c)
 *     TxfInitializeTxfDir @ 0x1C016C670 (TxfInitializeTxfDir.c)
 *     TxfFsctlReadBackupInformation @ 0x1C0234CFC (TxfFsctlReadBackupInformation.c)
 *     TxfRedoCreateBackupFile @ 0x1C0245244 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
         256,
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
