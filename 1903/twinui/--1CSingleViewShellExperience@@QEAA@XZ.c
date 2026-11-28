/*
 * XREFs of ??1CSingleViewShellExperience@@QEAA@XZ @ 0x180225AE4
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$3 @ 0x1800D9827 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$3.c)
 *     ??_ECHostExperienceManager@@UEAAPEAXI@Z @ 0x180205680 (--_ECHostExperienceManager@@UEAAPEAXI@Z.c)
 *     ??_ECTestExperienceManager@@UEAAPEAXI@Z @ 0x180205990 (--_ECTestExperienceManager@@UEAAPEAXI@Z.c)
 *     ??1CMiracastBannerExperienceManager@@EEAA@XZ @ 0x1802085A4 (--1CMiracastBannerExperienceManager@@EEAA@XZ.c)
 *     ??_ECDevicePickerExperienceManager@@UEAAPEAXI@Z @ 0x18020B7B0 (--_ECDevicePickerExperienceManager@@UEAAPEAXI@Z.c)
 *     ??1CSoftLandingExperienceManager@@UEAA@XZ @ 0x18020E2C0 (--1CSoftLandingExperienceManager@@UEAA@XZ.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x180212EFC (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x180216554 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     ??_GCExpansionExperienceManager@@UEAAPEAXI@Z @ 0x1802202A0 (--_GCExpansionExperienceManager@@UEAAPEAXI@Z.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x180220BDC (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x180277064 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x180008394 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180054718 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSingleViewShellExperience::~CSingleViewShellExperience(CSingleViewShellExperience *this)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher> *p_dispatcher; // rdi
  _TP_TIMER *m_ptr; // rcx
  SingleViewShellExperiencePersonality *value; // rcx

  p_dispatcher = &this->_dispatcher;
  if ( this->_token.value )
    ((void (__fastcall *)(Windows::Internal::Shell::Experience::IShellExperienceDispatcher *, __int64))p_dispatcher->ptr_->UnregisterForShellExperienceViewEvents)(
      p_dispatcher->ptr_,
      this->_token.value);
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation(this);
  if ( this->_tokenTest.value )
    ((void (__fastcall *)(Windows::Internal::Shell::Experience::IShellExperienceDispatcher *, __int64))p_dispatcher->ptr_->UnregisterForShellExperienceViewEvents)(
      p_dispatcher->ptr_,
      this->_tokenTest.value);
  WindowsDeleteString(this->_aumidTest.hstr_);
  this->_aumidTest.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_agileUnboost);
  m_ptr = this->_launchPriorityUnboostTimer.m_ptr;
  if ( m_ptr )
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(m_ptr);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_dispatcher);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_weakRefParent);
  value = this->m_personality.__ptr_.__value_;
  this->m_personality.__ptr_.__value_ = 0LL;
  if ( value )
    ((void (__fastcall *)(SingleViewShellExperiencePersonality *, __int64))value->~SingleViewShellExperiencePersonality)(
      value,
      1LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_propertySet);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_viewWrapper);
  WindowsDeleteString(this->_experience.hstr_);
  this->_experience.hstr_ = 0LL;
  WindowsDeleteString(this->_aumid.hstr_);
  this->_aumid.hstr_ = 0LL;
  WindowsDeleteString(this->_args.hstr_);
  this->_args.hstr_ = 0LL;
}
