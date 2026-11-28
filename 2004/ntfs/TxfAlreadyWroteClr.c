/*
 * XREFs of TxfAlreadyWroteClr @ 0x1C005CB98
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C0267D48 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C02685FC (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C026B8E8 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02733A8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0273E0C (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x1C0279964 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C027B1D8 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C027BFC4 (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C027C4D4 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C027C97C (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027E060 (TxfUndoRenameStream.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 */

char __fastcall TxfAlreadyWroteClr(__int64 a1, const CLFS_LSN *a2, int a3, char a4)
{
  const CLFS_LSN *v4; // r14
  _OWORD *v9; // rax

  v4 = a2 + 37;
  if ( ClfsLsnNull(a2 + 37) )
    return 0;
  if ( a4 )
  {
    v9 = ExAllocateFromNPagedLookasideList(&TxfCancelLsnLookasideList);
    *v9 = 0LL;
    v9[1] = 0LL;
    *(CLFS_LSN *)v9 = *v4;
    *((_WORD *)v9 + 14) = 65;
    *((_QWORD *)v9 + 1) = a2;
    *((_DWORD *)v9 + 6) = a3;
    if ( a3 != 6 )
    {
      *((_BYTE *)v9 + 30) |= 1u;
      *(_DWORD *)(a1 + 428) |= 0x400u;
    }
    *((_QWORD *)v9 + 2) = *(_QWORD *)(a1 + 408);
    *(_QWORD *)(a1 + 408) = v9;
  }
  return 1;
}
