/*
 * XREFs of ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x18024FFF0
 * Callers:
 *     ?Drop@CDragDropHelper@@UEAAJPEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180250250 (-Drop@CDragDropHelper@@UEAAJPEAUIDataObject@@PEAUtagPOINT@@K@Z.c)
 *     DAD_DragLeave @ 0x180254550 (DAD_DragLeave.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180252A98 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 */

__int64 __fastcall CDragDropHelper::DragLeave(CDragDropHelper *this)
{
  CDragDropHelper::_FreeDragData((CDragDropHelper *)((char *)this - 8));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 19);
  return 0LL;
}
