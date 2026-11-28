/*
 * XREFs of ?Startup@ProjectCharmSession@@UEAAJ_N@Z @ 0x1803A0570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180394A38 (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEAPEAVProjectCharmSession@@@Z @ 0x18039E914 (--$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PE.c)
 */

__int64 __fastcall ProjectCharmSession::Startup(ProjectCharmSession *this, bool fForceShowDeviceListPage)
{
  int DevicesCharmProjectionManagerInstance; // ebx
  Microsoft::WRL::ComPtr<IDevicesCharmProjectionManager> *p_spDevicesCharmProjectionManager; // rsi
  ProjectCharmSession *v7; // [rsp+30h] [rbp+8h] BYREF

  DevicesCharmProjectionManagerInstance = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids,
      fForceShowDeviceListPage);
  }
  this->_fForceShowDeviceListPage = fForceShowDeviceListPage;
  p_spDevicesCharmProjectionManager = &this->_spDevicesCharmProjectionManager;
  if ( !this->_spDevicesCharmProjectionManager.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spDevicesCharmProjectionManager);
    DevicesCharmProjectionManagerInstance = GetDevicesCharmProjectionManagerInstance(&this->_spDevicesCharmProjectionManager.ptr_);
    if ( DevicesCharmProjectionManagerInstance < 0 )
      goto LABEL_12;
    DevicesCharmProjectionManagerInstance = p_spDevicesCharmProjectionManager->ptr_->Startup(p_spDevicesCharmProjectionManager->ptr_);
    if ( DevicesCharmProjectionManagerInstance < 0 )
      goto LABEL_12;
    DevicesCharmProjectionManagerInstance = p_spDevicesCharmProjectionManager->ptr_->RegisterForProjectionManagerEvents(
                                              p_spDevicesCharmProjectionManager->ptr_,
                                              &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesCharmProjectionManagerEventHandler,IAvailableMiracastDeviceEnumeratorListener,IDeviceUninstallerListener,Microsoft::WRL::FtmBase>,
                                              &this->_projectionManagerEventsToken);
    if ( DevicesCharmProjectionManagerInstance < 0 )
      goto LABEL_12;
  }
  if ( !this->_spAvailableMiracastDeviceEnumerator.ptr_ )
  {
    v7 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spAvailableMiracastDeviceEnumerator);
    DevicesCharmProjectionManagerInstance = Microsoft::WRL::Details::MakeAndInitialize<AvailableMiracastDeviceEnumerator,IAvailableMiracastDeviceEnumerator,ProjectCharmSession *>(
                                              &this->_spAvailableMiracastDeviceEnumerator.ptr_,
                                              &v7);
  }
  if ( DevicesCharmProjectionManagerInstance < 0 )
LABEL_12:
    this->Shutdown(this);
  return (unsigned int)DevicesCharmProjectionManagerInstance;
}
