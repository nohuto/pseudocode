/*
 * XREFs of ??$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025A260
 * Callers:
 *     _lambda_d3fa10ba57aed076903ca65e459d4024_::operator() @ 0x18025B48C (_lambda_d3fa10ba57aed076903ca65e459d4024_--operator().c)
 *     ?HandleSessionItemSimpleVolumeChanged@AppList@GamingAudio@@QEAAXH@Z @ 0x18025C464 (-HandleSessionItemSimpleVolumeChanged@AppList@GamingAudio@@QEAAXH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::WeakRef::As<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>(
        Microsoft::WRL::WeakRef *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager> > ptr)
{
  Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *v4; // rcx

  v4 = ptr.ptr_->ptr_;
  if ( ptr.ptr_->ptr_ )
  {
    ptr.ptr_->ptr_ = 0LL;
    v4->Release(v4);
  }
  return Microsoft::WRL::WeakRef::InternalResolve(this, &GUID_c44450f0_731e_4fdb_95fe_d031838a5b14, &ptr.ptr_->ptr_);
}
