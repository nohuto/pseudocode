/*
 * XREFs of ?Startup@ProjectCharmSession@@UEAAJ_N@Z @ 0x1803CDB60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x1803C23C8 (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEAPEAVProjectCharmSession@@@Z @ 0x1803CC1CC (--$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PE.c)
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
      WPP_01c2fa9b0da437bf044fec101af14541_Traceguids,
      fForceShowDeviceListPage);
  }
  this->_fForceShowDeviceListPage = fForceShowDeviceListPage;
  p_spDevicesCharmProjectionManager = &this->_spDevicesCharmProjectionManager;
  if ( !this->_spDevicesCharmProjectionManager.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDevicesCharmProjectionManager);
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spAvailableMiracastDeviceEnumerator);
    DevicesCharmProjectionManagerInstance = Microsoft::WRL::Details::MakeAndInitialize<AvailableMiracastDeviceEnumerator,IAvailableMiracastDeviceEnumerator,ProjectCharmSession *>(
                                              &this->_spAvailableMiracastDeviceEnumerator.ptr_,
                                              &v7);
  }
  if ( DevicesCharmProjectionManagerInstance < 0 )
LABEL_12:
    this->Shutdown(this);
  return (unsigned int)DevicesCharmProjectionManagerInstance;
}
