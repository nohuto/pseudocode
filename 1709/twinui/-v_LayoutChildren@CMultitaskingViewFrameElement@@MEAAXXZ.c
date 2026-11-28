/*
 * XREFs of ?v_LayoutChildren@CMultitaskingViewFrameElement@@MEAAXXZ @ 0x1800D5690
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C11C0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 * Callees:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800C3210 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x1800D5A60 (-_GetContentLocation@CMultitaskingViewFrameElement@@AEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     ?RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x1800D5C10 (-RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrameElement::v_LayoutChildren(CMultitaskingViewFrameElement *this)
{
  IDCompThumbnail *ptr; // rcx
  int top; // edx
  __int64 (__fastcall *SetRect)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationVariable2 *); // rax
  void (*RefreshBackground)(void); // rax
  int v6; // ecx
  int v7; // eax
  CMultitaskingViewElementBase *v8; // rcx
  void (__fastcall *SetPosition)(IMultitaskingViewElement *, const Geometry::CRect *); // rax
  IMultitaskingViewElement *v10; // rcx
  CMultitaskingViewElementBase *v11; // rcx
  void (__fastcall *v12)(IMultitaskingViewElement *, const Geometry::CRect *); // rax
  Geometry::CRect rcDesktop; // [rsp+30h] [rbp-50h] BYREF
  Geometry::CRect rcLayout; // [rsp+40h] [rbp-40h] BYREF
  Geometry::CRect rcGrid; // [rsp+50h] [rbp-30h] BYREF
  Geometry::CRect rcContents; // [rsp+60h] [rbp-20h] BYREF

  ptr = this->_spThumbnail.ptr_;
  if ( ptr )
  {
    top = this->_rcElementPosition.top;
    rcDesktop.left = this->_rcElementPosition.left;
    rcDesktop.right = rcDesktop.left + 1;
    rcDesktop.top = top;
    rcDesktop.bottom = top + 1;
    SetRect = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationVariable2 *))ptr->SetRect;
    if ( SetRect == CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)ptr, &rcDesktop, None, 0LL);
    else
      SetRect((CDCompAbstractThumbnail *)ptr, &rcDesktop, None, 0LL);
  }
  RefreshBackground = (void (*)(void))this->RefreshBackground;
  if ( (char *)RefreshBackground == (char *)CMultitaskingViewFrameElement::RefreshBackground )
    CMultitaskingViewFrameElement::RefreshBackground((CMultitaskingViewFrameElement *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFrameElement,IInputEaterElementNotifications,IMultitaskingViewDragProvider,ILightDismissElementHost>);
  else
    RefreshBackground();
  v6 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  v7 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  rcLayout.left = 0;
  rcLayout.top = 0;
  rcLayout.right = v6;
  v8 = (CMultitaskingViewElementBase *)this->_spLightDismissElement.ptr_;
  rcLayout.bottom = v7;
  if ( v8 )
  {
    SetPosition = v8->SetPosition;
    if ( (char *)SetPosition == (char *)CMultitaskingViewElementBase::SetPosition )
      CMultitaskingViewElementBase::SetPosition(v8, ($994085D120EB6AE85EC00A1551F6C780 *)&rcLayout);
    else
      SetPosition(v8, &rcLayout);
  }
  CMultitaskingViewFrameElement::_GetContentLocation(this, &rcContents, &rcLayout);
  v10 = this->_spDesktopElement.ptr_;
  rcGrid = rcContents;
  if ( v10 )
  {
    rcDesktop = rcContents;
    rcDesktop.top = _mm_srli_si128(*(__m128i *)&rcContents, 8).m128i_i32[1] - this->_metrics.cyDesktopsHeight;
    v10->SetPosition(v10, &rcDesktop);
    rcGrid.bottom = rcDesktop.top - this->_metrics.cyGridDesktopsMargin;
  }
  v11 = (CMultitaskingViewElementBase *)this->_spGridElement.ptr_;
  if ( v11 )
  {
    v12 = v11->SetPosition;
    if ( (char *)v12 == (char *)CMultitaskingViewElementBase::SetPosition )
      CMultitaskingViewElementBase::SetPosition(v11, ($994085D120EB6AE85EC00A1551F6C780 *)&rcGrid);
    else
      v12(v11, &rcGrid);
  }
}
