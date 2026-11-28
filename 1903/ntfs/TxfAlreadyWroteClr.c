/*
 * XREFs of TxfAlreadyWroteClr @ 0x1C0058370
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C023DCA0 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C023E570 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C02418A8 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0249288 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0249CF8 (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x1C024F7C4 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C0250E88 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C0251C74 (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0252144 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C02525EC (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0253D48 (TxfUndoRenameStream.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0030000 (memset.c)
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
      *(_DWORD *)(a1 + 428) |= 0x400u;
    }
    v9[2] = *(_QWORD *)(a1 + 408);
    *(_QWORD *)(a1 + 408) = v9;
  }
  return 1;
}
