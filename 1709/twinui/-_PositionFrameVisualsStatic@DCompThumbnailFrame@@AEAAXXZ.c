/*
 * XREFs of ?_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ @ 0x1800CA818
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1800C74B0 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1800CA808 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
