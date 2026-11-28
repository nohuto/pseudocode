/*
 * XREFs of ?UnsubscribeFromServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180423050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x18002095C (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x180071DEC (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180076570 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::UnsubscribeFromServices(
        TabletModePositioner *this,
        IServiceProvider *serviceProvider)
{
  IAppLayoutOperation *ptr; // rcx
  IAppLayoutOperation *v5; // rcx
  HRESULT v6; // eax
  HRESULT v7; // eax
  IApplicationViewVisibilityDebouncedNotificationService *v8; // rcx
  IShellPositionerManager *v9; // rcx
  IUnknown *v10; // rcx
  ITabletModePositionerManagerPriv *v11; // rcx
  IMultitaskingViewVisibilityService *v12; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IShellTargetingTracker> shellTargetingTracker; // [rsp+40h] [rbp+8h] BYREF

  *(_DWORD *)&this->gap30 = 2;
  ptr = this->m_layoutOpCacheForFlash.ptr_;
  if ( ptr )
  {
    ((void (__fastcall *)(IAppLayoutOperation *))ptr->GetAt)(ptr);
    v5 = this->m_layoutOpCacheForFlash.ptr_;
    if ( v5 )
    {
      this->m_layoutOpCacheForFlash.ptr_ = 0LL;
      v5->Release(v5);
    }
  }
  if ( LODWORD(this->m_transitionCoordinator.ptr_) )
  {
    ((void (__fastcall *)(IPositionAdjustmentHistory *))this->m_positionAdjustmentHistory.ptr_->__vftable[1].QueryInterface)(this->m_positionAdjustmentHistory.ptr_);
    LODWORD(this->m_transitionCoordinator.ptr_) = 0;
  }
  if ( HIDWORD(this->m_transitionCoordinator.ptr_) )
  {
    this->m_pendingLayoutOp.ptr_->GetOperationActions(this->m_pendingLayoutOp.ptr_);
    HIDWORD(this->m_transitionCoordinator.ptr_) = 0;
  }
  if ( this->m_allowNextWindowPosChangeRect.left )
  {
    shellTargetingTracker.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellTargetingTracker);
    v6 = serviceProvider->QueryService(
           serviceProvider,
           (const _GUID *)&SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           (void **)&shellTargetingTracker);
    if ( v6 >= 0 )
      shellTargetingTracker.ptr_->UnregisterForTargetingChanges(
        shellTargetingTracker.ptr_,
        this->m_allowNextWindowPosChangeRect.left);
    else
      wil::details::in1diag3::_Log_Hr(retaddr, 0x17Au, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v6);
    this->m_allowNextWindowPosChangeRect.left = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellTargetingTracker);
  }
  if ( this->m_allowNextWindowPosChangeRect.top )
  {
    ((void (__fastcall *)(IVirtualDesktopManagerInternal *))this->m_virtualDesktopManager.ptr_->MoveViewToDesktop)(this->m_virtualDesktopManager.ptr_);
    this->m_allowNextWindowPosChangeRect.top = 0;
  }
  if ( this->m_allowNextWindowPosChangeRect.right )
  {
    this->m_rotationManager.ptr_->LockAutoRotation(this->m_rotationManager.ptr_);
    this->m_allowNextWindowPosChangeRect.right = 0;
  }
  if ( this->m_allowNextWindowPosChangeRect.bottom )
  {
    shellTargetingTracker.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellTargetingTracker);
    v7 = serviceProvider->QueryService(
           serviceProvider,
           (const _GUID *)&SID_ShellTargetingTracker,
           &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
           (void **)&shellTargetingTracker);
    if ( v7 >= 0 )
      shellTargetingTracker.ptr_->UnregisterForTargetingChanges(
        shellTargetingTracker.ptr_,
        this->m_allowNextWindowPosChangeRect.bottom);
    else
      wil::details::in1diag3::_Log_Hr(retaddr, 0x190u, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v7);
    this->m_allowNextWindowPosChangeRect.bottom = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellTargetingTracker);
  }
  if ( this->m_applicationViewRegistrationCookie )
  {
    ((void (__fastcall *)(IMultitaskingViewVisibilityService *))this->m_mtvVisibilityService.ptr_->Register)(this->m_mtvVisibilityService.ptr_);
    this->m_applicationViewRegistrationCookie = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_chromeManager);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_positionAdjustmentHistory);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_pendingLayoutOp);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  v8 = this->m_viewNotificationService.ptr_;
  if ( v8 )
  {
    this->m_viewNotificationService.ptr_ = 0LL;
    v8->Release(v8);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal> *)&this->m_tabletModeController);
  v9 = this->m_shellPositionerManager.ptr_;
  if ( v9 )
  {
    this->m_shellPositionerManager.ptr_ = 0LL;
    v9->Release(v9);
  }
  IUnknown_SetSite(this->m_flashTimer.ptr_, 0LL);
  v10 = this->m_flashTimer.ptr_;
  if ( v10 )
  {
    this->m_flashTimer.ptr_ = 0LL;
    v10->Release(v10);
  }
  v11 = this->m_tabletModePositionerManager.ptr_;
  if ( v11 )
  {
    this->m_tabletModePositionerManager.ptr_ = 0LL;
    v11->Release(v11);
  }
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&this->m_virtualDesktopManager);
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService> *)&this->m_rotationManager);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&this->m_fullScreenCachedAppLayout);
  v12 = this->m_mtvVisibilityService.ptr_;
  if ( v12 )
  {
    this->m_mtvVisibilityService.ptr_ = 0LL;
    v12->Release(v12);
  }
  return 0LL;
}
