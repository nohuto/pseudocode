/*
 * XREFs of TxfCloseHandlesForTransaction @ 0x1C016F304
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C016D3CC (TxfTransCleanupOnTransEnd.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0264F5C (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoRenameStream @ 0x1C0273E14 (TxfRedoRenameStream.c)
 *     TxfRollbackToSavepoint @ 0x1C02780A4 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0278BB8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02796CC (TxfTransDoNextUndo.c)
 *     TxfUndoRenameStream @ 0x1C027F838 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 */

void __fastcall TxfCloseHandlesForTransaction(__int64 a1, __int64 a2, char a3)
{
  BOOLEAN i; // dl
  HANDLE *v7; // rsi

  if ( *(_QWORD *)(a2 + 216) )
  {
    NtfsPurgeFileRecordCache(a1);
    for ( i = 1; ; i = 0 )
    {
      v7 = (HANDLE *)RtlEnumerateGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), i);
      if ( !v7 )
        break;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      ZwClose(v7[1]);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), v7);
    }
    if ( a3 )
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 216), 0);
      *(_QWORD *)(a2 + 216) = 0LL;
    }
  }
}
