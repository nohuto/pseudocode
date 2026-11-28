/*
 * XREFs of ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ @ 0x180130F8C
 * Callers:
 *     ?AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ @ 0x18012F460 (-AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ.c)
 *     ?OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z @ 0x180130350 (-OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z.c)
 *     ?v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180131340 (-v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ApplicationHost_MaybeFireAppReady@AEA_NAEA_N@ApplicationHostTelemetry@@SAXAEA_N0@Z @ 0x18012E66C (--$ApplicationHost_MaybeFireAppReady@AEA_NAEA_N@ApplicationHostTelemetry@@SAXAEA_N0@Z.c)
 *     ?ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SAXXZ @ 0x18012F54C (-ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SAXXZ.c)
 */

void __fastcall CHostedApplicationActivationManager::_MaybeFireAppReady(CHostedApplicationActivationManager *this)
{
  wil::details::static_lazy<ApplicationHostLogging> *v2; // rcx

  ApplicationHostTelemetry::ApplicationHost_MaybeFireAppReady<bool &,bool &>(
    (wil::details::static_lazy<ApplicationHostLogging> *)&this->_fAppWindowActivated,
    &this->_fActivationComplete);
  if ( this->_fAppWindowActivated && this->_fActivationComplete )
  {
    if ( this->_spSplashScreenTimer.ptr_ )
    {
      ApplicationHostTelemetry::ApplicationHost_SignalToSplashScreenAppReady(v2);
      this->_spSplashScreenTimer.ptr_->AppReady(this->_spSplashScreenTimer.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSplashScreenTimer);
    }
  }
}
