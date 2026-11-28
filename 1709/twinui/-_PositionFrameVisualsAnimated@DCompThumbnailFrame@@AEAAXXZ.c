/*
 * XREFs of ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x18022F6AC
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1800C74B0 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1800CA808 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x18022F50C (--$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJ.c)
 */

void __fastcall DCompThumbnailFrame::_PositionFrameVisualsAnimated(DCompThumbnailFrame *this)
{
  ((void (__fastcall *)(IDCompositionScaleTransform *))this->m_verticalEdgeScale.ptr_->SetScaleX)(this->m_verticalEdgeScale.ptr_);
  ((void (__fastcall *)(IDCompositionScaleTransform *))this->m_horizontalEdgeScale.ptr_->SetScaleY)(this->m_horizontalEdgeScale.ptr_);
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
    this,
    (IDCompositionVisual *)this->m_horizontalEdgeScale.ptr_,
    (HRESULT (__fastcall *)(IDCompositionVisual *, IDCompositionAnimation *)) IVirtualDesktopNotification::`vcall'{24,{flat}},
    this->m_scale.ptr_,
    0,
    (float)this->m_size.cx,
    0.0);
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
    this,
    (IDCompositionVisual *)this->m_verticalEdgeScale.ptr_,
    (HRESULT (__fastcall *)(IDCompositionVisual *, IDCompositionAnimation *)) IMultitaskingViewVisibilityService::`vcall'{40,{flat}},
    this->m_scale.ptr_,
    1,
    (float)this->m_size.cy,
    (float)(2 * this->m_thickness));
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
    this,
    this->m_left.ptr_,
    (HRESULT (__fastcall *)(IDCompositionVisual *, IDCompositionAnimation *)) IVirtualDesktopNotification::`vcall'{24,{flat}},
    this->m_scale.ptr_,
    0,
    (float)-this->m_size.cx * 0.5,
    (float)-this->m_thickness * 0.5);
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
    this,
    this->m_right.ptr_,
    (HRESULT (__fastcall *)(IDCompositionVisual *, IDCompositionAnimation *)) IVirtualDesktopNotification::`vcall'{24,{flat}},
    this->m_scale.ptr_,
    0,
    (float)this->m_size.cx * 0.5,
    (float)this->m_thickness * 0.5);
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
    this,
    this->m_top.ptr_,
    (HRESULT (__fastcall *)(IDCompositionVisual *, IDCompositionAnimation *)) IMultitaskingViewVisibilityService::`vcall'{40,{flat}},
    this->m_scale.ptr_,
    1,
    (float)-this->m_size.cy * 0.5,
    (float)-this->m_thickness * 0.5);
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
    this,
    this->m_bottom.ptr_,
    (HRESULT (__fastcall *)(IDCompositionVisual *, IDCompositionAnimation *)) IMultitaskingViewVisibilityService::`vcall'{40,{flat}},
    this->m_scale.ptr_,
    1,
    (float)this->m_size.cy * 0.5,
    (float)this->m_thickness * 0.5);
}
