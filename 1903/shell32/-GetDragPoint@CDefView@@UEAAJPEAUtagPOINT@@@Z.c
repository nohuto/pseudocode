/*
 * XREFs of ?GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801C54B0
 * Callers:
 *     ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x1801DD740 (-_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?_GetDragPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1801D7120 (-_GetDragPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 */

_BOOL8 __fastcall CDefView::GetDragPoint(CDefView *this, struct tagPOINT *a2)
{
  return (unsigned int)CDefView::_GetDragPoint((CDefView *)((char *)this - 24), a2) == 0;
}
