/*
 * XREFs of ?v_LayoutChildren@CScrollViewer@@MEAAXXZ @ 0x1800D2410
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C11C0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 * Callees:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800D09B0 (-SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x1800D1E98 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollableElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E685C (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollableElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewer::v_LayoutChildren(CScrollViewer *this)
{
  int left; // eax
  IDCompThumbnail *ptr; // r10
  int top; // ecx
  __int64 (__fastcall *SetRect)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationVariable2 *); // rax
  int v6; // ecx
  int v7; // eax
  void (__fastcall *SetPosition)(IMultitaskingViewElement *, const Geometry::CRect *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spChild; // [rsp+30h] [rbp-20h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-18h] BYREF

  left = this->_rcElementPosition.left;
  ptr = this->_spThumbnail.ptr_;
  top = this->_rcElementPosition.top;
  rc.left = left;
  rc.top = top;
  rc.right = left + 1;
  rc.bottom = top + 1;
  SetRect = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationVariable2 *))ptr->SetRect;
  if ( SetRect == CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)ptr, &rc, None, 0LL);
  else
    SetRect((CDCompAbstractThumbnail *)ptr, &rc, None, 0LL);
  spChild.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IScrollableElement>::As<IMultitaskingViewElement>(
    &this->_spScrollableChild,
    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >)&spChild);
  v6 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  v7 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  rc.left = 0;
  rc.top = 0;
  rc.right = v6;
  rc.bottom = v7;
  SetPosition = spChild.ptr_->SetPosition;
  if ( (char *)SetPosition == (char *)CSwitchItemGrid::SetPosition )
    CSwitchItemGrid::SetPosition((CSwitchItemGrid *)spChild.ptr_, (const Geometry::CRect *)&rc);
  else
    SetPosition(spChild.ptr_, (const Geometry::CRect *)&rc);
  CScrollViewer::_UpdateViewport(this);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spChild);
}
