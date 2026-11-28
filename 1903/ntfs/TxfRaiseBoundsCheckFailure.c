/*
 * XREFs of TxfRaiseBoundsCheckFailure @ 0x1C0231968
 * Callers:
 *     TxfWriteMoveAttrLogRecord @ 0x1C0233BC8 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoSetShortNameWork @ 0x1C02418A8 (TxfDoSetShortNameWork.c)
 *     TxfProcessRedoCancelRecord @ 0x1C02433C4 (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C0245134 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C024587C (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C02469A4 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C0246AD4 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0247AE8 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0249288 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C024BED0 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C024C0C0 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C024F7C4 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C0250D64 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x1C0251C74 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C0251EFC (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C0251FE0 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0252144 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C02525EC (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1C0254F44 (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

void __noreturn TxfRaiseBoundsCheckFailure()
{
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 2659389LL);
  ExRaiseStatus(-1072103376);
}
