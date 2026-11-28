/*
 * XREFs of ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800BFFC4
 * Callers:
 *     ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1800D1080 (-EndUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z @ 0x1802FB2A0 (-SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z.c)
 *     ?ResetRowHeight@CSwitchItemGrid@@UEAAXXZ @ 0x1802FE910 (-ResetRowHeight@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?UpdateGridMetrics@CSwitchItemGrid@@UEAAXAEBUGridMetrics@@@Z @ 0x1802FE9B0 (-UpdateGridMetrics@CSwitchItemGrid@@UEAAXAEBUGridMetrics@@@Z.c)
 *     ?SetBackgroundSourceRect@CVirtualDesktopItemElement@@UEAAXAEBUCRect@Geometry@@@Z @ 0x180303DD0 (-SetBackgroundSourceRect@CVirtualDesktopItemElement@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?Show@CVirtualDesktopItemElement@@UEAAXXZ @ 0x180303E90 (-Show@CVirtualDesktopItemElement@@UEAAXXZ.c)
 *     ?FrameRectChanged@CVirtualDesktopContainerElement@@UEAAXAEBUtagRECT@@@Z @ 0x180310150 (-FrameRectChanged@CVirtualDesktopContainerElement@@UEAAXAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800A8710 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C11C0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FC288 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::_LayoutChildren(
        CMultitaskingViewElementBase *this,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  const tagRECT *v6; // rdx
  IDCompThumbnail *ptr; // rcx
  HRESULT (__fastcall *SetRect)(IDCompThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  void (__fastcall *v_LayoutChildren)(CMultitaskingViewElementBase *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax

  if ( !Geometry::CRect::IsEmpty(&this->_rcElementPosition) )
  {
    ptr = this->_spThumbnail.ptr_;
    if ( ptr )
    {
      SetRect = ptr->SetRect;
      if ( (char *)SetRect == (char *)CDCompAbstractThumbnail::SetRect )
        CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)ptr, v6, animation, pCallback);
      else
        SetRect(ptr, v6, animation, pCallback);
    }
    v_LayoutChildren = this->v_LayoutChildren;
    if ( v_LayoutChildren == CMultitaskingViewElementBase::v_LayoutChildren )
      CMultitaskingViewElementBase::v_LayoutChildren(this, animation, pCallback);
    else
      v_LayoutChildren(this, animation, pCallback);
    if ( this->_pointerTracking.state == Telemetry )
      CMultitaskingViewElementBase::_PointerMove(this, &this->_pointerTracking.lastEvent);
  }
}
