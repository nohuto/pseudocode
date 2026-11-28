/*
 * XREFs of TxfRedoModifySecurityFile @ 0x1C024636C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C024CD04 (TxfTransDoNextRedo.c)
 * Callees:
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C02311F8 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C02369B4 (TxfOpenFileCheckId.c)
 *     TxfDoModifySecurityWork @ 0x1C0240D18 (TxfDoModifySecurityWork.c)
 */

void __fastcall TxfRedoModifySecurityFile(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  __int64 v7; // rbp
  const CLFS_LSN *v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // [rsp+20h] [rbp-78h]
  CLFS_LSN v12; // [rsp+70h] [rbp-28h] BYREF
  __int64 v13; // [rsp+78h] [rbp-20h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a3 + 64) < 0x94u )
    TxfRaiseBoundsCheckFailure();
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v13, &v14) >= 0 )
  {
    v7 = v14;
    v8 = *(const CLFS_LSN **)(*(_QWORD *)(v14 + 24) + 168LL);
    if ( ClfsLsnLess(v8 + 29, a4) )
    {
      v12 = *a4;
      TxfDoModifySecurityWork(a1, v7, a3, 1, 0LL);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        (__int64)v8,
        v9,
        v10,
        v11,
        0,
        (v8->offset.cidContainer & 0x100000) == 0,
        (__int64 *)&v12,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
  }
}
