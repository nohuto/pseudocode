/*
 * XREFs of TxfMakeTxfFcbLarge @ 0x1C016622C
 * Callers:
 *     TxfModifySecurity @ 0x1C0165924 (TxfModifySecurity.c)
 *     TxfRemoveLink @ 0x1C0165D24 (TxfRemoveLink.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016F34C (TxfTransCleanupTxfWriterInformation.c)
 *     TxfSavepointProcessing @ 0x1C01729CC (TxfSavepointProcessing.c)
 *     TxfCreateBackupFile @ 0x1C0259AD8 (TxfCreateBackupFile.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0034080 (memset.c)
 */

void __fastcall TxfMakeTxfFcbLarge(__int64 a1)
{
  PVOID v2; // rax
  _QWORD *v3; // rax

  if ( !*(_QWORD *)(a1 + 48) )
  {
    v2 = ExAllocateFromNPagedLookasideList(&TxfFcbExtensionLookasideList);
    *(_QWORD *)(a1 + 48) = v2;
    memset(v2, 0, 0x50uLL);
    **(_DWORD **)(a1 + 48) = 0;
    *(CLFS_LSN *)(*(_QWORD *)(a1 + 48) + 40LL) = CLFS_LSN_INVALID_EXT;
    v3 = (_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
    v3[1] = v3;
    *v3 = v3;
  }
}
