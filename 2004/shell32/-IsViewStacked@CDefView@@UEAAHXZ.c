/*
 * XREFs of ?IsViewStacked@CDefView@@UEAAHXZ @ 0x1801EB290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::IsViewStacked(CDefView *this)
{
  return CDefView::_IsViewStacked((CDefView *)((char *)this - 400));
}
