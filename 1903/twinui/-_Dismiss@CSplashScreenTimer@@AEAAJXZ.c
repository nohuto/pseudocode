/*
 * XREFs of ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803E45D8
 * Callers:
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803E4674 (-_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803E4934 (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E4954 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x1801392D8 (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x1803E4250 (-CancelTimers@CSplashScreenTimer@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::_Dismiss(CSplashScreenTimer *this)
{
  unsigned int v2; // edi
  ISplashScreen *ptr; // rsi
  Microsoft::WRL::ComPtr<ISplashScreen> spSplash; // [rsp+40h] [rbp+8h] BYREF

  CCrashDetector::StopMonitoring(&this->_PLMAppLaunchHandler);
  v2 = 0;
  if ( !this->_fSplashScreenDismissed )
  {
    ptr = this->_spSplashScreen.ptr_;
    if ( ptr )
    {
      spSplash.ptr_ = this->_spSplashScreen.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spSplash);
      v2 = ptr->TransitionToApp(ptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSplash);
    }
    else
    {
      v2 = -2147418113;
    }
    this->_fSplashScreenDismissed = 1;
    CSplashScreenTimer::CancelTimers((CSplashScreenTimer *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>);
  }
  return v2;
}
