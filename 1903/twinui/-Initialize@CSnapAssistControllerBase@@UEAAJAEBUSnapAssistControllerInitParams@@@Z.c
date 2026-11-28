/*
 * XREFs of ?Initialize@CSnapAssistControllerBase@@UEAAJAEBUSnapAssistControllerInitParams@@@Z @ 0x180058030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z @ 0x180048A60 (--4-$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800581AC (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::Initialize(
        CSnapAssistControllerBase *this,
        const SnapAssistControllerInitParams *params)
{
  IMultitaskingViewServiceProvider *pMultitaskingViewServiceProvider; // rsi
  IMultitaskingViewServiceProvider *v4; // rcx
  ICallingProcessInfo *ptr; // rax
  IVirtualDesktopManagerInternal *pVirtualDesktopManager; // rsi
  IInputTracker *v8; // rcx
  ITabletModePositionerManager *pTabletModePositionerManager; // rsi
  HRESULT v10; // eax
  unsigned int v11; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v14; // [rsp+30h] [rbp+8h] BYREF

  pMultitaskingViewServiceProvider = params->pMultitaskingViewServiceProvider;
  v4 = *(IMultitaskingViewServiceProvider **)&this->gap20;
  if ( v4 != params->pMultitaskingViewServiceProvider )
  {
    if ( pMultitaskingViewServiceProvider )
    {
      pMultitaskingViewServiceProvider->AddRef(params->pMultitaskingViewServiceProvider);
      v4 = *(IMultitaskingViewServiceProvider **)&this->gap20;
    }
    *(_QWORD *)&this->gap20 = pMultitaskingViewServiceProvider;
    if ( v4 )
      v4->Release(v4);
  }
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(
    (Microsoft::WRL::ComPtr<IPriviledgedPositioner> *)&this->_spMultitaskingViewServiceProvider,
    (IPriviledgedPositioner *)params->pMonitorManager);
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeController> *)&this->_spMonManager,
    (ITabletModeController *)params->pAppViewCollection);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(
    (Microsoft::WRL::ComPtr<IPriviledgedPositioner> *)&this->_spAppViewCollection,
    (IPriviledgedPositioner *)params->pAppViewEvents);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(
    (Microsoft::WRL::ComPtr<IPriviledgedPositioner> *)&this->_spAppViewEvents,
    params->pPriviledgedPositioner);
  ptr = (ICallingProcessInfo *)this->_spPriviledgedPositioner.ptr_;
  pVirtualDesktopManager = params->pVirtualDesktopManager;
  if ( ptr != (ICallingProcessInfo *)pVirtualDesktopManager )
  {
    if ( pVirtualDesktopManager )
    {
      pVirtualDesktopManager->AddRef(params->pVirtualDesktopManager);
      ptr = (ICallingProcessInfo *)this->_spPriviledgedPositioner.ptr_;
    }
    v14.ptr_ = ptr;
    this->_spPriviledgedPositioner.ptr_ = (IPriviledgedPositioner *)pVirtualDesktopManager;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(
    (Microsoft::WRL::ComPtr<IPriviledgedPositioner> *)&this->_spVirtualDesktopManager,
    (IPriviledgedPositioner *)params->pSettingsCache);
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeController> *)&this->_spSettingsCache,
    (ITabletModeController *)params->pInputTracker);
  v8 = this->_spInputTracker.ptr_;
  pTabletModePositionerManager = params->pTabletModePositionerManager;
  if ( v8 != (IInputTracker *)pTabletModePositionerManager )
  {
    if ( pTabletModePositionerManager )
    {
      pTabletModePositionerManager->AddRef(params->pTabletModePositionerManager);
      v8 = this->_spInputTracker.ptr_;
    }
    this->_spInputTracker.ptr_ = (IInputTracker *)pTabletModePositionerManager;
    if ( v8 )
      v8->Release(v8);
  }
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeController> *)&this->_spTabletModePositionerManager,
    params->pTabletModeController);
  v10 = ((__int64 (__fastcall *)(IInputTracker *, _QWORD, Microsoft::WRL::ComPtr<ITabletModeController> *))this->_spInputTracker.ptr_->SetTrackedInputTypeForApplication)(
          this->_spInputTracker.ptr_,
          (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapAssistCallback,ITabletModePositionerManagerNotification> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_appLayoutChangeCookie >> 64),
          &this->_spTabletModeController);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x59u, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", v10);
  return v11;
}
