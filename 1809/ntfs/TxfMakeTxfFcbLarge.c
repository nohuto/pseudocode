/*
 * XREFs of TxfMakeTxfFcbLarge @ 0x1C014CB20
 * Callers:
 *     TxfTransCleanupTxfWriterInformation @ 0x1C013C298 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfSavepointProcessing @ 0x1C013FCD4 (TxfSavepointProcessing.c)
 *     TxfRemoveLink @ 0x1C014C618 (TxfRemoveLink.c)
 *     TxfModifySecurity @ 0x1C014DA08 (TxfModifySecurity.c)
 *     TxfCreateBackupFile @ 0x1C022300C (TxfCreateBackupFile.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0031DC0 (memset.c)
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
