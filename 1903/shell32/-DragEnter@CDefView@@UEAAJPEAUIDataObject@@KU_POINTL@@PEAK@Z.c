/*
 * XREFs of ?DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801C3BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::DragEnter(CDefView *this, IUnknown *a2, int a3, struct _POINTL a4)
{
  return CDVDropTarget::DragEnter((CDefView *)((char *)this + 392), a2, a3, a4);
}
