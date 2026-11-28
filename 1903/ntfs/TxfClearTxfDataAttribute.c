/*
 * XREFs of TxfClearTxfDataAttribute @ 0x1C0053F54
 * Callers:
 *     TxfResetRm @ 0x1C0054FA8 (TxfResetRm.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C00D4B24 (TxfPrepareFileForTxfLogging.c)
 *     TxfIoCreateFile @ 0x1C00DF2CC (TxfIoCreateFile.c)
 *     NtfsAddLink @ 0x1C010BFF4 (NtfsAddLink.c)
 *     TxfInitializeTxfDir @ 0x1C0165190 (TxfInitializeTxfDir.c)
 *     TxfUndoAddTxfFileId @ 0x1C0237F1C (TxfUndoAddTxfFileId.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
                          (__int64)v14) )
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
      v11[8] |= v12 & *(_DWORD *)(a2 + 4);
      v11[1] |= 1u;
      *(_DWORD *)(a2 + 4) &= ~0x40000u;
    }
    NtfsDeleteAttributeRecord(a1, a2, 7LL, v14);
  }
  else if ( v4 != *(_QWORD *)(*(_QWORD *)(v4 + 16) + 6224LL) )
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
