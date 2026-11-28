/*
 * XREFs of ?HandleSessionItemSimpleVolumeChanged@AppList@GamingAudio@@QEAAXH@Z @ 0x18025C464
 * Callers:
 *     ?RelaySimpleVolumeChanged@SessionInfoItem@GamingAudio@@QEAAXXZ @ 0x18025D034 (-RelaySimpleVolumeChanged@SessionInfoItem@GamingAudio@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025A260 (--$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@Q.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingAudio::AppList::HandleSessionItemSimpleVolumeChanged(
        GamingAudio::AppList *this,
        int sessionProcessId)
{
  HRESULT v3; // eax
  HRESULT v4; // eax
  Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager> strongEM; // [rsp+40h] [rbp+8h] BYREF

  strongEM.ptr_ = 0LL;
  v3 = Microsoft::WRL::WeakRef::As<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>(
         &this->m_emRef,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager> >)&strongEM);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x38Du,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      v3);
  if ( strongEM.ptr_ )
  {
    v4 = strongEM.ptr_->HandleAudioChanged(strongEM.ptr_, sessionProcessId);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x390u,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v4);
  }
  ptr = strongEM.ptr_;
  if ( strongEM.ptr_ )
  {
    strongEM.ptr_ = 0LL;
    ptr->Release(ptr);
  }
}
