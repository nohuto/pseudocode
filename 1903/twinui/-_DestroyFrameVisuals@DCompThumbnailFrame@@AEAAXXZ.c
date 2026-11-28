/*
 * XREFs of ?_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x180098E18
 * Callers:
 *     ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x180098C10 (-RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ.c)
 *     wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___ @ 0x1801F071C (wil--details--ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___--_ScopeExitFn__lambda_9826.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DCompThumbnailFrame::_DestroyFrameVisuals(DCompThumbnailFrame *this)
{
  IDCompositionDesktopDevice *ptr; // rcx
  IDCompositionVisual *v3; // rcx
  IDCompositionVisual *v4; // rcx
  IDCompositionVisual *v5; // rcx
  IDCompositionVisual *v6; // rcx
  IDCompositionVisual *v7; // rcx
  IDCompositionSurface *v8; // rcx
  IDCompositionScaleTransform *v9; // rcx
  IDCompositionScaleTransform *v10; // rcx

  ptr = this->m_device.ptr_;
  if ( ptr )
  {
    this->m_device.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->m_root.ptr_;
  if ( v3 )
  {
    this->m_root.ptr_ = 0LL;
    v3->Release(v3);
  }
  v4 = this->m_left.ptr_;
  if ( v4 )
  {
    this->m_left.ptr_ = 0LL;
    v4->Release(v4);
  }
  v5 = this->m_right.ptr_;
  if ( v5 )
  {
    this->m_right.ptr_ = 0LL;
    v5->Release(v5);
  }
  v6 = this->m_top.ptr_;
  if ( v6 )
  {
    this->m_top.ptr_ = 0LL;
    v6->Release(v6);
  }
  v7 = this->m_bottom.ptr_;
  if ( v7 )
  {
    this->m_bottom.ptr_ = 0LL;
    v7->Release(v7);
  }
  v8 = this->m_contentBitmap.ptr_;
  if ( v8 )
  {
    this->m_contentBitmap.ptr_ = 0LL;
    v8->Release(v8);
  }
  v9 = this->m_verticalEdgeScale.ptr_;
  if ( v9 )
  {
    this->m_verticalEdgeScale.ptr_ = 0LL;
    v9->Release(v9);
  }
  v10 = this->m_horizontalEdgeScale.ptr_;
  if ( v10 )
  {
    this->m_horizontalEdgeScale.ptr_ = 0LL;
    v10->Release(v10);
  }
}
