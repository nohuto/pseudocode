/*
 * XREFs of TxfRaiseBoundsCheckFailure @ 0x1C025CB88
 * Callers:
 *     TxfWriteMoveAttrLogRecord @ 0x1C025EF14 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoSetShortNameWork @ 0x1C026CB68 (TxfDoSetShortNameWork.c)
 *     TxfProcessRedoCancelRecord @ 0x1C026E6F0 (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C0270434 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C0270C8C (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C0271D04 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C0271E40 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0272FA4 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274628 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0277218 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C02773F4 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C027ABE4 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C027C314 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x1C027D244 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C027D4CC (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C027D5D0 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C027D754 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C027DBFC (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1C02803BC (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 */

void __noreturn TxfRaiseBoundsCheckFailure()
{
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 2659442LL);
  ExRaiseStatus(-1072103376);
}
