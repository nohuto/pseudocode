/*
 * XREFs of ?GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x18017D920
 * Callers:
 *     ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x180194E68 (-_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?_GetDragPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x18018E818 (-_GetDragPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 */

_BOOL8 __fastcall CDefView::GetDragPoint(CDefView *this, struct tagPOINT *a2)
{
  return (unsigned int)CDefView::_GetDragPoint((CDefView *)((char *)this - 24), a2) == 0;
}
