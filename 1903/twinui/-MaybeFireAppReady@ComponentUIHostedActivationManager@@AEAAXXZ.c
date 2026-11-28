/*
 * XREFs of ?MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ @ 0x180323F04
 * Callers:
 *     ?OnActivationEnd@ComponentUIHostedActivationManager@@UEAAJJ_K@Z @ 0x180324040 (-OnActivationEnd@ComponentUIHostedActivationManager@@UEAAJJ_K@Z.c)
 *     ?v_WndProc@ComponentUIHostedActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180324600 (-v_WndProc@ComponentUIHostedActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ComponentUIHostedActivationManager::MaybeFireAppReady(ComponentUIHostedActivationManager *this)
{
  Microsoft::WRL::ComPtr<ISplashScreenTimer> *p_m_splashScreenTimer; // rbx
  ISplashScreenTimer *ptr; // rcx

  if ( this->m_appWindowActivated && this->m_activationCompleted )
  {
    p_m_splashScreenTimer = &this->m_splashScreenTimer;
    ptr = this->m_splashScreenTimer.ptr_;
    if ( ptr )
    {
      ptr->AppReady(ptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_m_splashScreenTimer);
    }
  }
}
