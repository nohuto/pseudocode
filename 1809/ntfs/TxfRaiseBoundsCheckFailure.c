/*
 * XREFs of TxfRaiseBoundsCheckFailure @ 0x1C022670C
 * Callers:
 *     TxfWriteMoveAttrLogRecord @ 0x1C0228410 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoSetShortNameWork @ 0x1C0235FAC (TxfDoSetShortNameWork.c)
 *     TxfProcessRedoCancelRecord @ 0x1C0237BE8 (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C0239904 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C023A020 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C023B114 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C023B244 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C023C230 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C023D98C (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C02405A4 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C0240788 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0243DFC (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C0245380 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x1C0246270 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C02464F0 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C02465D4 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0246738 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0246BD8 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1C02494FC (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

void __noreturn TxfRaiseBoundsCheckFailure()
{
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 2659447LL);
  ExRaiseStatus(-1072103376);
}
