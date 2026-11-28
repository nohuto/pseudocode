/*
 * XREFs of ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x180323F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x180323840 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x1803E4328 (-CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::OnActivationBegin(
        ComponentUIHostedActivationManager *this,
        const wchar_t *__formal,
        SPLASHSCREEN_FLAGS a3,
        HWND__ **windowSwitchedTo)
{
  HRESULT SplashScreenTimer; // ebx
  unsigned int v6; // edx
  unsigned __int64 *p_cchStringDataCapacity; // rdi
  void *retaddr; // [rsp+28h] [rbp+0h]

  *windowSwitchedTo = 0LL;
  SplashScreenTimer = ComponentUIHostedActivationManager::Initialize(
                        this,
                        (const wchar_t *)this->m_dXGIDevice.ptr_,
                        0LL);
  if ( SplashScreenTimer < 0 )
  {
    v6 = 524;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      SplashScreenTimer);
    return (unsigned int)SplashScreenTimer;
  }
  p_cchStringDataCapacity = &this->m_applicationId._cchStringDataCapacity;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_applicationId._cchStringDataCapacity);
  SplashScreenTimer = CreateSplashScreenTimer((ISplashScreenTimer **)&this->m_applicationId._cchStringDataCapacity);
  if ( SplashScreenTimer < 0 )
  {
    v6 = 525;
    goto LABEL_3;
  }
  SplashScreenTimer = (*(__int64 (__fastcall **)(unsigned __int64, unsigned __int64, unsigned __int64, __int64))(*(_QWORD *)*p_cchStringDataCapacity + 24LL))(
                        *p_cchStringDataCapacity,
                        (unsigned __int64)this & -(__int64)(this != (ComponentUIHostedActivationManager *)48),
                        (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow> & -(__int64)(this != (ComponentUIHostedActivationManager *)48),
                        48LL - (_QWORD)this);
  if ( SplashScreenTimer < 0 )
  {
    v6 = 526;
    goto LABEL_3;
  }
  SplashScreenTimer = (*(__int64 (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)*p_cchStringDataCapacity + 40LL))(
                        *p_cchStringDataCapacity,
                        64LL);
  if ( SplashScreenTimer < 0 )
  {
    v6 = 527;
    goto LABEL_3;
  }
  return 0LL;
}
