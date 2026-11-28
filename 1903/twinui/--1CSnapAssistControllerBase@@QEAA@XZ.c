/*
 * XREFs of ??1CSnapAssistControllerBase@@QEAA@XZ @ 0x1803BACD0
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSnapAssistControllerBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803BAF50 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCSnapAssistControllerBase@@@WRL@Micr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSnapAssistControllerBase::~CSnapAssistControllerBase(CSnapAssistControllerBase *this)
{
  ITabletModeController *ptr; // rcx
  ITabletModePositionerManager *v3; // rcx
  IInputTracker *v4; // rcx
  IMultitaskingViewServiceProvider *v5; // rcx

  ptr = this->_spTabletModeController.ptr_;
  if ( ptr )
  {
    this->_spTabletModeController.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->_spTabletModePositionerManager.ptr_;
  if ( v3 )
  {
    this->_spTabletModePositionerManager.ptr_ = 0LL;
    v3->Release(v3);
  }
  v4 = this->_spInputTracker.ptr_;
  if ( v4 )
  {
    this->_spInputTracker.ptr_ = 0LL;
    v4->Release(v4);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSettingsCache);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spVirtualDesktopManager);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spPriviledgedPositioner);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spAppViewEvents);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spAppViewCollection);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMonManager);
  v5 = this->_spMultitaskingViewServiceProvider.ptr_;
  if ( v5 )
  {
    this->_spMultitaskingViewServiceProvider.ptr_ = 0LL;
    v5->Release(v5);
  }
}
