/*
 * XREFs of ?DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z @ 0x1801E6160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::DragOver(CDefView *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  return CDVDropTarget::DragOver((CDefView *)((char *)this + 392), a2, a3, a4);
}
