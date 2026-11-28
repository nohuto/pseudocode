/*
 * XREFs of TxfComputeChildOpenResultCode @ 0x1C0260AB0
 * Callers:
 *     TxfRedoAddTxfFileId @ 0x1C0261BAC (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C0261F1C (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0269944 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C026B8E8 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateNewFile @ 0x1C0270280 (TxfRedoCreateNewFile.c)
 * Callees:
 *     <none>
 */

int __fastcall TxfComputeChildOpenResultCode(
        int a1,
        const CLFS_LSN *a2,
        const CLFS_LSN *a3,
        _QWORD *a4,
        CLFS_LSN *plsn2)
{
  const CLFS_LSN *v5; // rbx
  int v10; // ecx
  int v11; // eax
  int v12; // ebx
  int v13; // r8d
  int result; // eax
  int v15; // eax
  int v16; // ebx

  v5 = a3 + 30;
  if ( ClfsLsnGreater(a3 + 30, plsn2) )
  {
    v10 = 516;
    v11 = 4608;
    v12 = 514;
    v13 = 529;
  }
  else if ( ClfsLsnLess(v5, plsn2) )
  {
    v10 = 1028;
    v11 = 5120;
    v12 = 1026;
    v13 = 1041;
  }
  else
  {
    v10 = 2052;
    v11 = 6144;
    v12 = 2050;
    v13 = 2065;
  }
  if ( a1 == -1072103368 )
    return v13;
  if ( a2 )
  {
    if ( (a2->offset.cidContainer & 0x40000) != 0 )
    {
      if ( a2[38].ullOffset != *a4 )
        v12 = v10;
      if ( ClfsLsnGreater(a2 + 29, plsn2) )
        v15 = 32;
      else
        v15 = ClfsLsnLess(a2 + 29, plsn2) != 0 ? 64 : 128;
      v16 = v15 | v12;
    }
    else
    {
      v16 = v13;
    }
    goto LABEL_21;
  }
  if ( a1 == -1073741772 || a1 == -1073741766 )
  {
    v16 = v11;
LABEL_21:
    if ( a2 && (a2->offset.cidContainer & 0x100000) == 0 )
      v16 |= 0x20000u;
    goto LABEL_24;
  }
  v16 = 0x2000;
LABEL_24:
  result = v16 | 0x10000;
  if ( (a3->offset.cidContainer & 0x200000) != 0 )
    return v16;
  return result;
}
