/*
 * XREFs of TxfClearTxnVisibleReparseIsoEntry @ 0x1C0263750
 * Callers:
 *     TxfDeleteFile @ 0x1C0172ED8 (TxfDeleteFile.c)
 *     NtfsRemoveReparsePoint @ 0x1C0206A10 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C084 (NtfsDeleteReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C0259CE8 (TxfDeleteReparsePoint.c)
 *     TxfUndoCreateAttr @ 0x1C027C458 (TxfUndoCreateAttr.c)
 * Callees:
 *     memset @ 0x1C0033A80 (memset.c)
 */

char __fastcall TxfClearTxnVisibleReparseIsoEntry(__int64 a1, int a2, __int64 a3, char a4)
{
  _DWORD *v8; // rax
  _DWORD Buffer[24]; // [rsp+20h] [rbp-68h] BYREF

  memset(Buffer, 0, 0x58uLL);
  Buffer[4] = a2;
  *(_QWORD *)&Buffer[5] = a3;
  v8 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 5912), Buffer);
  if ( v8 )
  {
    if ( !a4 || (*v8 & 2) != 0 )
      *v8 &= ~1u;
    else
      LOBYTE(v8) = RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 5912), v8);
  }
  return (char)v8;
}
