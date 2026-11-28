/*
 * XREFs of TxfDereferenceTxfScb @ 0x1C012BC8C
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsDeleteScb @ 0x1C00FB420 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C012A6CC (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnFile @ 0x1C012ADC0 (TxfActOnFile.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C014F0C8 (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsStreamRename @ 0x1C01BA5E8 (NtfsStreamRename.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 * Callees:
 *     TxfDeleteTxfScb @ 0x1C012BCE8 (TxfDeleteTxfScb.c)
 */

void __fastcall TxfDereferenceTxfScb(_QWORD *P, char a2)
{
  __int64 v2; // rdi
  bool v4; // zf

  v2 = P[8];
  if ( !a2 )
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v2 + 128), 1u);
  v4 = (*((_DWORD *)P + 7))-- == 1;
  if ( !v4 || P[7] )
    ExReleaseResourceLite(*(PERESOURCE *)(v2 + 128));
  else
    TxfDeleteTxfScb(P);
}
