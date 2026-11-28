/*
 * XREFs of TxfClearTxfDataAttribute @ 0x1C005865C
 * Callers:
 *     TxfResetRm @ 0x1C00597C4 (TxfResetRm.c)
 *     NtfsAddLink @ 0x1C014E230 (NtfsAddLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01634DC (TxfPrepareFileForTxfLogging.c)
 *     TxfIoCreateFile @ 0x1C0175A1C (TxfIoCreateFile.c)
 *     TxfInitializeTxfDir @ 0x1C017CDA4 (TxfInitializeTxfDir.c)
 *     TxfUndoAddTxfFileId @ 0x1C0261F1C (TxfUndoAddTxfFileId.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C0123820 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x1C01515B0 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall TxfClearTxfDataAttribute(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rcx
  int v7; // r9d
  int v8; // ecx
  int v9; // edx
  int v10; // r8d
  _DWORD *v11; // rax
  int v12; // edx
  _QWORD v14[12]; // [rsp+50h] [rbp-68h] BYREF

  v4 = *(_QWORD *)(a2 + 312);
  memset(v14, 0, 0x58uLL);
  v5 = NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          a2,
                          (PCUNICODE_STRING)&TxfDataAttributeName,
                          0LL,
                          0,
                          0LL,
                          0,
                          (unsigned int)v14) )
  {
    if ( (*(_DWORD *)(*(unsigned __int16 *)(v14[0] + 20LL) + v14[0] + 8LL) & 1) != 0 )
    {
      v8 = *(_DWORD *)(v5 + 4);
      if ( (v8 & 4) == 0 )
      {
        *(_QWORD *)(v5 + 56) = *(_QWORD *)(a2 + 232);
        *(_DWORD *)(v5 + 4) = v8 | 4;
      }
      *(_QWORD *)(a2 + 232) = CLFS_LSN_NULL_EXT;
      v9 = *(_DWORD *)(v5 + 4);
      if ( (v9 & 8) == 0 )
      {
        *(_QWORD *)(v5 + 64) = *(_QWORD *)(a2 + 248);
        *(_DWORD *)(v5 + 4) = v9 | 8;
      }
      *(_QWORD *)(a2 + 248) = CLFS_LSN_NULL_EXT;
      v10 = *(_DWORD *)(v5 + 4);
      if ( (v10 & 0x80u) == 0 )
      {
        *(_QWORD *)(v5 + 72) = *(_QWORD *)(a2 + 240);
        *(_DWORD *)(v5 + 4) = v10 | 0x80;
      }
      *(_QWORD *)(a2 + 240) = CLFS_LSN_NULL_EXT;
      v11 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
      v12 = ~v11[9] & 0x40000;
      v11[9] |= v12;
      v11[8] |= *(_DWORD *)(a2 + 4) & v12;
      v11[1] |= 1u;
      *(_DWORD *)(a2 + 4) &= ~0x40000u;
    }
    NtfsDeleteAttributeRecord(a1, a2, 7LL, v14);
  }
  else if ( v4 != *(_QWORD *)(*(_QWORD *)(v4 + 16) + 6296LL) )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 4284, "Status", -1073741566);
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2560199, v7, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9C002710C7LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2560199LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2560199LL);
  }
  return NtfsCleanupAttributeContext(v6, v14);
}
