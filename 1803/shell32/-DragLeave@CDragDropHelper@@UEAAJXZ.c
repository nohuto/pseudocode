/*
 * XREFs of ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x1801DBCC0
 * Callers:
 *     ?Drop@CDragDropHelper@@UEAAJPEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1801DBEF0 (-Drop@CDragDropHelper@@UEAAJPEAUIDataObject@@PEAUtagPOINT@@K@Z.c)
 *     DAD_DragLeave @ 0x1801DFFE0 (DAD_DragLeave.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800A3EB0 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1801DE584 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 */

__int64 __fastcall CDragDropHelper::DragLeave(CIDLDataObj **this)
{
  CDragDropHelper::_FreeDragData((CDragDropHelper *)(this - 1));
  SafeRelease<IDataObject>(this + 19);
  return 0LL;
}
