/*
 * XREFs of ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x1801F07F8
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x180094950 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180095E70 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801F07E0 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x1801F0528 (--$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJ.c)
 */

void __fastcall DCompThumbnailFrame::_PositionFrameVisualsAnimated(DCompThumbnailFrame *this)
{
  ((void (__fastcall *)(IDCompositionScaleTransform *))this->m_verticalEdgeScale.ptr_->SetScaleX)(this->m_verticalEdgeScale.ptr_);
  ((void (__fastcall *)(IDCompositionScaleTransform *))this->m_horizontalEdgeScale.ptr_->SetScaleY)(this->m_horizontalEdgeScale.ptr_);
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
    this,
    (IDCompositionVisual *)this->m_horizontalEdgeScale.ptr_,
    (HRESULT (__fastcall *)(IDCompositionVisual *, IDCompositionAnimation *)) IImmersiveApplicationNotificationService::`vcall'{24,{flat}},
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
    (HRESULT (__fastcall *)(IDCompositionVisual *, IDCompositionAnimation *)) IImmersiveApplicationNotificationService::`vcall'{24,{flat}},
    this->m_scale.ptr_,
    0,
    (float)-this->m_size.cx * 0.5,
    (float)-this->m_thickness * 0.5);
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
    this,
    this->m_right.ptr_,
    (HRESULT (__fastcall *)(IDCompositionVisual *, IDCompositionAnimation *)) IImmersiveApplicationNotificationService::`vcall'{24,{flat}},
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
