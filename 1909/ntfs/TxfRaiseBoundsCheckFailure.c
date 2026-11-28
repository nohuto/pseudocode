/*
 * XREFs of TxfRaiseBoundsCheckFailure @ 0x1C02311F8
 * Callers:
 *     TxfWriteMoveAttrLogRecord @ 0x1C0233458 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoSetShortNameWork @ 0x1C0241148 (TxfDoSetShortNameWork.c)
 *     TxfProcessRedoCancelRecord @ 0x1C0242D8C (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C0244AFC (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C0245244 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C024636C (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C024649C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C02474B0 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0248C50 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C024B898 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C024BA88 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C024F18C (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C025072C (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x1C025163C (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C02518C4 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C02519A8 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0251B0C (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0251FB4 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1C025490C (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

void __noreturn TxfRaiseBoundsCheckFailure()
{
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 2659400LL);
  ExRaiseStatus(-1072103376);
}
