/*
 * XREFs of ??1DesktopSingleViewShellExperiencePersonality@@UEAA@XZ @ 0x18022B6C4
 * Callers:
 *     ??_EDesktopSingleViewShellExperiencePersonality@@UEAAPEAXI@Z @ 0x18022B740 (--_EDesktopSingleViewShellExperiencePersonality@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DesktopSingleViewShellExperiencePersonality::~DesktopSingleViewShellExperiencePersonality(
        DesktopSingleViewShellExperiencePersonality *this)
{
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *p_m_sessionIdleDetector; // rdi
  INtUserViewWrapper *ptr; // rcx

  this->__vftable = (DesktopSingleViewShellExperiencePersonality_vtbl *)DesktopSingleViewShellExperiencePersonality::`vftable';
  p_m_sessionIdleDetector = &this->m_sessionIdleDetector;
  if ( this->m_sessionIdleDetectorCookie )
    ((void (__fastcall *)(IImmersiveSessionIdleDetector *))p_m_sessionIdleDetector->ptr_->Unregister)(p_m_sessionIdleDetector->ptr_);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_m_sessionIdleDetector);
  ptr = this->m_ntUserViewWrapper.ptr_;
  if ( ptr )
  {
    this->m_ntUserViewWrapper.ptr_ = 0LL;
    ptr->Release(ptr);
  }
}
