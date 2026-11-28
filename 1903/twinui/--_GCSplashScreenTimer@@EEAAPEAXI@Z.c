/*
 * XREFs of ??_GCSplashScreenTimer@@EEAAPEAXI@Z @ 0x1803E40D0
 * Callers:
 *     ??_ECSplashScreenTimer@@GBA@EAAPEAXI@Z @ 0x1800D78A0 (--_ECSplashScreenTimer@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1800659DC (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x180132C0C (--1CCrashDetector@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
CSplashScreenTimer *__fastcall CSplashScreenTimer::`scalar deleting destructor'(CSplashScreenTimer *this, char a2)
{
  this->CThreadRefTaker::__vftable = (CSplashScreenTimer_vtbl *)CSplashScreenTimer::`vftable';
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISplashScreenTimer,ISplashScreenTimerExtra>::ISplashScreenTimer::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>_vtbl *)CSplashScreenTimer::`vftable'{for `ISplashScreenTimer'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>::ISplashScreenTimerExtra::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>_vtbl *)CSplashScreenTimer::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>'};
  CCrashDetector::~CCrashDetector(&this->_PLMAppLaunchHandler);
  CoTaskMemFree(this->_spszSynchronizationName._psz);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSplashScreenUI);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSplashScreen);
  this->refcount_ = -1073741823;
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
