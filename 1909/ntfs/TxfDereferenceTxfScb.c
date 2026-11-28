/*
 * XREFs of TxfDereferenceTxfScb @ 0x1C011691C
 * Callers:
 *     NtfsDeleteScb @ 0x1C00C99C0 (NtfsDeleteScb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00CDDB0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfActOnFile @ 0x1C0115968 (TxfActOnFile.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0117E80 (TxfTransCleanupOnTransEnd.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0118594 (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsStreamRename @ 0x1C01E9B64 (NtfsStreamRename.c)
 *     TxfUndoMoveAttr @ 0x1C0251FB4 (TxfUndoMoveAttr.c)
 * Callees:
 *     TxfDeleteTxfScb @ 0x1C0116970 (TxfDeleteTxfScb.c)
 */

void __fastcall TxfDereferenceTxfScb(_QWORD *P, char a2)
{
  __int64 v2; // rdi
  bool v4; // zf

  v2 = P[8];
  if ( !a2 )
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v2 + 136), 1u);
  v4 = (*((_DWORD *)P + 7))-- == 1;
  if ( !v4 || P[7] )
    ExReleaseResourceLite(*(PERESOURCE *)(v2 + 136));
  else
    TxfDeleteTxfScb(P);
}
