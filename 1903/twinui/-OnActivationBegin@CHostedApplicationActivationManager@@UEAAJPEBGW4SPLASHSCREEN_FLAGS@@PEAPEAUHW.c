/*
 * XREFs of ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x1801301A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SAXXZ @ 0x18012F914 (-DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SAXXZ.c)
 *     ?CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x1803E2E34 (-CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@.c)
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x1803E4328 (-CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHostedApplicationActivationManager::OnActivationBegin(
        CHostedApplicationActivationManager *this,
        const wchar_t *__formal,
        unsigned int splashFlags,
        HWND__ **phwndSwitchedTo)
{
  int SplashScreenTimer; // ebx
  unsigned __int16 *hwndHost; // rbx
  bool v8; // r9
  HWND__ **p_hwndOwner; // rsi
  wil::details::static_lazy<ApplicationHostLogging> *v10; // rcx
  char ptr; // bp
  __int64 v12; // rdx
  void *retaddr; // [rsp+58h] [rbp+0h]

  *phwndSwitchedTo = 0LL;
  if ( *(_QWORD *)&this->_clsidFrame.Data4[4] )
  {
    if ( BYTE3(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IWeakReferenceSource,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::ICoreWindowFactoryPriv::IUnknown::__vftable)
      || (hwndHost = &this->_clsidFrame.Data2,
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_clsidFrame.Data2),
          SplashScreenTimer = CreateSplashScreenUI(
                                (HWND__ *)this->CImpWorkerWndProc::__vftable,
                                *(const wchar_t **)&this->_clsidFrame.Data4[4],
                                SHIDWORD(this->m_activationContextLock.m_lock.Ptr),
                                v8,
                                (ISplashScreenUI **)hwndHost),
          SplashScreenTimer >= 0) )
    {
      p_hwndOwner = &this->_hwndOwner;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_hwndOwner);
      SplashScreenTimer = CreateSplashScreenTimer((ISplashScreenTimer **)&this->_hwndOwner);
      if ( SplashScreenTimer >= 0 )
      {
        SplashScreenTimer = (*(__int64 (__fastcall **)(HWND__ *, _QWORD, _QWORD))(*(_QWORD *)*p_hwndOwner + 24LL))(
                              *p_hwndOwner,
                              (unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._spszSplashScreenAppId._cchStringData >> 64),
                              *(_QWORD *)&this->_clsidFrame.Data2);
        if ( SplashScreenTimer >= 0 )
        {
          AcquireSRWLockShared((PSRWLOCK)&this->_spSplashScreenTimer);
          ptr = (char)this->_spSplashScreenEvents.ptr_;
          if ( this != (CHostedApplicationActivationManager *)-216LL )
            ReleaseSRWLockShared((PSRWLOCK)&this->_spSplashScreenTimer);
          if ( BYTE3(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IWeakReferenceSource,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::ICoreWindowFactoryPriv::IUnknown::__vftable)
            && ptr )
          {
            ApplicationHostTelemetry::DelayingSplashScrenTimerDueToCS(v10);
            v12 = 16LL;
          }
          else
          {
            v12 = splashFlags;
          }
          SplashScreenTimer = (*(__int64 (__fastcall **)(HWND__ *, __int64))(*(_QWORD *)*p_hwndOwner + 40LL))(
                                *p_hwndOwner,
                                v12);
          AcquireSRWLockExclusive((PSRWLOCK)&this->_spSplashScreenUIController);
          LOBYTE(this->_spszSplashScreenAppId._pszStringData) = SplashScreenTimer >= 0;
          if ( this != (CHostedApplicationActivationManager *)-232LL )
            ReleaseSRWLockExclusive((PSRWLOCK)&this->_spSplashScreenUIController);
        }
      }
    }
  }
  else
  {
    SplashScreenTimer = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xEAu,
      "shell\\twinui\\applicationhost\\applicationhost.cpp",
      -2147418113);
  }
  return (unsigned int)SplashScreenTimer;
}
