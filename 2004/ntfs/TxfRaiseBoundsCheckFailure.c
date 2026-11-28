/*
 * XREFs of TxfRaiseBoundsCheckFailure @ 0x1C025B908
 * Callers:
 *     TxfWriteMoveAttrLogRecord @ 0x1C025DC94 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoSetShortNameWork @ 0x1C026B8E8 (TxfDoSetShortNameWork.c)
 *     TxfProcessRedoCancelRecord @ 0x1C026D470 (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C026F1B4 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C026FA0C (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C0270A84 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C0270BC0 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0271D24 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02733A8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0275F98 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C0276174 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0279964 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C027B094 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x1C027BFC4 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C027C24C (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C027C350 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C027C4D4 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C027C97C (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1C027F13C (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __noreturn TxfRaiseBoundsCheckFailure()
{
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 2659436LL);
  ExRaiseStatus(-1072103376);
}
