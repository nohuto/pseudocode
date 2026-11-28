/*
 * XREFs of TxfMakeTxfFcbLarge @ 0x1C017D0CC
 * Callers:
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016BB1C (TxfTransCleanupTxfWriterInformation.c)
 *     TxfSavepointProcessing @ 0x1C016F1BC (TxfSavepointProcessing.c)
 *     TxfModifySecurity @ 0x1C017C7C4 (TxfModifySecurity.c)
 *     TxfRemoveLink @ 0x1C017CBC4 (TxfRemoveLink.c)
 *     TxfCreateBackupFile @ 0x1C0259448 (TxfCreateBackupFile.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0008DD4 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0033A80 (memset.c)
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
