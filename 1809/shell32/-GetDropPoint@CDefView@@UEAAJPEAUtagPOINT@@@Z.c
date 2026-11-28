/*
 * XREFs of ?GetDropPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801C2620
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1801D3604 (-_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 */

_BOOL8 __fastcall CDefView::GetDropPoint(CDefView *this, struct tagPOINT *a2)
{
  return CDefView::_GetDropPoint((CDefView *)((char *)this - 24), a2) == 0;
}
