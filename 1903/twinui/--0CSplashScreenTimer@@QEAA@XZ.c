/*
 * XREFs of ??0CSplashScreenTimer@@QEAA@XZ @ 0x1803E3F34
 * Callers:
 *     ??$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenTimer@@@12@XZ @ 0x1803E3C2C (--$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSplashScreenTimer@@@12@X.c)
 *     ??$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803E3D94 (--$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall CSplashScreenTimer::CSplashScreenTimer(CSplashScreenTimer *this)
{
  IUnknown **p_punkThreadRef; // rcx

  this->CThreadRefTaker::__vftable = (CSplashScreenTimer_vtbl *)CThreadRefTaker::`vftable';
  p_punkThreadRef = &this->_punkThreadRef;
  *p_punkThreadRef = 0LL;
  SHGetThreadRef(p_punkThreadRef);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>::ISplashScreenTimerExtra::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>_vtbl *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  this->refcount_ = 1;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISplashScreenTimer,ISplashScreenTimerExtra>::ISplashScreenTimer::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>::`vftable'{for `ISplashScreenTimer'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>::ISplashScreenTimerExtra::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->CThreadRefTaker::__vftable = (CSplashScreenTimer_vtbl *)CSplashScreenTimer::`vftable';
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISplashScreenTimer,ISplashScreenTimerExtra>::ISplashScreenTimer::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>_vtbl *)CSplashScreenTimer::`vftable'{for `ISplashScreenTimer'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>::ISplashScreenTimerExtra::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>_vtbl *)CSplashScreenTimer::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>'};
  this->_spSplashScreen.ptr_ = 0LL;
  this->_spSplashScreenUI.ptr_ = 0LL;
  this->_spszSynchronizationName._psz = 0LL;
  this->_hwndMessageWindow = 0LL;
  *(_DWORD *)&this->_fMinLifetimeTimerExpired = 0;
  this->_fAppLaunchStarted = 0;
  this->_splashFlags = SS_DEFAULT;
  this->_dwMinLifetimeDurationMs = 1000;
  this->_PLMAppLaunchHandler._spHandler._obj = 0LL;
  this->_PLMAppLaunchHandler._shMonitoredObject._obj = 0LL;
  this->_PLMAppLaunchHandler._pWaiter = 0LL;
}
