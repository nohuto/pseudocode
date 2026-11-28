/*
 * XREFs of TxfAlreadyWroteClr @ 0x1C0053BF8
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C020943C (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0209C94 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C020CD94 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0214038 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0214A4C (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x1C021A170 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C021B780 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C021C544 (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C021C9DC (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

char __fastcall TxfAlreadyWroteClr(__int64 a1, const CLFS_LSN *a2, int a3, char a4)
{
  const CLFS_LSN *v4; // r14
  _QWORD *v9; // rbx

  v4 = a2 + 37;
  if ( ClfsLsnNull(a2 + 37) )
    return 0;
  if ( a4 )
  {
    v9 = ExAllocateFromNPagedLookasideList(&TxfCancelLsnLookasideList);
    memset(v9, 0, 0x20uLL);
    *v9 = v4->ullOffset;
    *((_WORD *)v9 + 14) = 65;
    v9[1] = a2;
    *((_DWORD *)v9 + 6) = a3;
    if ( a3 != 6 )
    {
      *((_BYTE *)v9 + 30) |= 1u;
      *(_DWORD *)(a1 + 396) |= 0x400u;
    }
    v9[2] = *(_QWORD *)(a1 + 376);
    *(_QWORD *)(a1 + 376) = v9;
  }
  return 1;
}
