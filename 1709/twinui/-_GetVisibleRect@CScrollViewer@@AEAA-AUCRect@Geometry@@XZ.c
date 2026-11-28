/*
 * XREFs of ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x18015EE08
 * Callers:
 *     ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x1800D2124 (-_GetMinScrollOffset@CScrollViewer@@AEAAHXZ.c)
 *     ?GetViewportPercent@CScrollViewer@@UEAANXZ @ 0x1800D2360 (-GetViewportPercent@CScrollViewer@@UEAANXZ.c)
 *     ?GetContentLocation@CScrollViewer@@UEAA?AUCRect@Geometry@@XZ @ 0x18030D040 (-GetContentLocation@CScrollViewer@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?HitTest@CScrollViewer@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x18030D0D0 (-HitTest@CScrollViewer@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Geometry::CRect *__fastcall CScrollViewer::_GetVisibleRect(CScrollViewer *this, Geometry::CRect *result)
{
  int left; // ebx
  int top; // edi
  Geometry::CRect v5; // xmm0
  Geometry::CRect *v6; // rax
  _BYTE v7[16]; // [rsp+20h] [rbp-28h] BYREF

  left = this->_rcElementPosition.left;
  top = this->_rcElementPosition.top;
  v5 = *this->_spScrollableChild.ptr_->GetVisibleRect(this->_spScrollableChild.ptr_, v7);
  v6 = result;
  *result = v5;
  result->left += left;
  result->right += left;
  result->bottom += top;
  result->top += top;
  return v6;
}
