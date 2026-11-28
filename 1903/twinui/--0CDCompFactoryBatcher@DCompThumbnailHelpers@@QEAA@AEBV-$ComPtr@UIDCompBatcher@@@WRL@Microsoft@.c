/*
 * XREFs of ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180093C9C
 * Callers:
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180093C24 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1803FC0F4 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
        DCompThumbnailHelpers::CDCompFactoryBatcher *this,
        const Microsoft::WRL::ComPtr<IDCompBatcher> *spBatcher,
        const _GUID *a3,
        IDCompBatchAnimationCallback *animationTelemetryGuid)
{
  IDCompBatchAnimationCallback *ptr; // rcx

  this->_spBatcher = (Microsoft::WRL::ComPtr<IDCompBatcher>)spBatcher->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)this);
  this->_spAnimationCallback.ptr_ = 0LL;
  ptr = 0LL;
  if ( this->_spBatcher.ptr_ )
  {
    this->_spBatcher.ptr_->BeginUpdates(this->_spBatcher.ptr_, &GUID_NULL);
    ptr = this->_spAnimationCallback.ptr_;
  }
  if ( ptr )
    ptr->OnBeginBatchUpdate(ptr);
}
