/*
 * XREFs of ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x1801F0740
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x180094950 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801F01A8 (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801F07E0 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 */

void __fastcall DCompThumbnailFrame::SetSize(
        DCompThumbnailFrame *this,
        Geometry::CSize size,
        IUIAnimationVariable2 *scale)
{
  IUIAnimationVariable2 *ptr; // rcx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v6; // [rsp+30h] [rbp+8h] BYREF

  this->m_size = size;
  if ( this->m_scale.ptr_ != scale )
  {
    v6.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)scale;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v6);
    ptr = this->m_scale.ptr_;
    this->m_scale.ptr_ = scale;
    if ( ptr )
      ptr->Release(ptr);
  }
  if ( this->m_root.ptr_ )
    DCompThumbnailFrame::_PositionFrameVisuals(this);
}
