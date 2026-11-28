/*
 * XREFs of ?_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ @ 0x180095720
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x180094950 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180095E70 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801F07E0 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DCompThumbnailFrame::_PositionFrameVisualsStatic(DCompThumbnailFrame *this)
{
  ((void (__fastcall *)(IDCompositionScaleTransform *))this->m_verticalEdgeScale.ptr_->SetScaleX)(this->m_verticalEdgeScale.ptr_);
  ((void (__fastcall *)(IDCompositionScaleTransform *))this->m_horizontalEdgeScale.ptr_->SetScaleY)(this->m_horizontalEdgeScale.ptr_);
  ((void (__fastcall *)(IDCompositionScaleTransform *))this->m_horizontalEdgeScale.ptr_->SetScaleX)(this->m_horizontalEdgeScale.ptr_);
  ((void (__fastcall *)(IDCompositionScaleTransform *))this->m_verticalEdgeScale.ptr_->SetScaleY)(this->m_verticalEdgeScale.ptr_);
  ((void (__fastcall *)(IDCompositionVisual *))this->m_left.ptr_->SetOffsetX)(this->m_left.ptr_);
  ((void (__fastcall *)(IDCompositionVisual *))this->m_right.ptr_->SetOffsetX)(this->m_right.ptr_);
  ((void (__fastcall *)(IDCompositionVisual *))this->m_top.ptr_->SetOffsetY)(this->m_top.ptr_);
  ((void (__fastcall *)(IDCompositionVisual *))this->m_bottom.ptr_->SetOffsetY)(this->m_bottom.ptr_);
}
