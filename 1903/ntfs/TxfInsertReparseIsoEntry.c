/*
 * XREFs of TxfInsertReparseIsoEntry @ 0x1C0238FB0
 * Callers:
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 *     NtfsSetReparsePointInternal @ 0x1C0155D38 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x1C022D3FC (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C022EA3C (TxfDeleteReparsePoint.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023FDEC (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C024A8B0 (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C02319A0 (TxfReferenceTransactionForIsolation.c)
 *     TxfInsertViewIsoEntry @ 0x1C0239090 (TxfInsertViewIsoEntry.c)
 */

void __fastcall TxfInsertReparseIsoEntry(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, __int64 a6, int a7)
{
  __int64 inserted; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  unsigned __int64 v14; // r8
  _DWORD v15[24]; // [rsp+30h] [rbp-78h] BYREF

  memset(v15, 0, 0x58uLL);
  v15[4] = a5;
  *(_QWORD *)&v15[5] = a6;
  inserted = TxfInsertViewIsoEntry(a1, a2 + 5840, v15);
  v12 = inserted;
  v13 = *(_QWORD *)(inserted + 8);
  if ( v13 != a4 )
  {
    if ( a4 )
      v14 = *(_QWORD *)(a4 + 232);
    else
      v14 = 0LL;
    TxfReferenceTransactionForIsolation(a1, v13, v14);
  }
  if ( !a7 )
  {
    *(_DWORD *)v12 |= a3;
    *(_QWORD *)(v12 + 8) = a4;
  }
}
