/*
 * XREFs of ?_GetMonitorForAppSwitch@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x18019435C
 * Callers:
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1801944C0 (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonito_ea_1801944C0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801C57FC (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CSwitchController::_GetMonitorForAppSwitch(
        CSwitchController *this,
        IVirtualDesktopWindowMoveManager *pDefaultMonitor,
        IImmersiveApplication *pImmApp,
        IImmersiveMonitor **ppMonitorToActivate)
{
  IImmersiveApplication_vtbl *v5; // rax
  HRESULT Service; // ebx
  IImmersiveMonitorManager *ptr; // rbx
  IImmersiveMonitor *v11; // rax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitorRet; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spPreviousMonitor; // [rsp+38h] [rbp-8h] BYREF
  int fVisible; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+88h] [rbp+48h] BYREF

  *ppMonitorToActivate = 0LL;
  v5 = pImmApp->__vftable;
  spMonitorRet.ptr_ = 0LL;
  Service = -2147023728;
  v5->IsVisible(pImmApp, &fVisible);
  if ( !fVisible && pDefaultMonitor )
    goto LABEL_9;
  spPreviousMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPreviousMonitor);
  if ( pImmApp->GetMonitor(pImmApp, (IImmersiveMonitor **)&spPreviousMonitor) >= 0
    && spPreviousMonitor.ptr_->IsConnected(spPreviousMonitor.ptr_, (int *)&spMonitorManager) >= 0
    && LODWORD(spMonitorManager.ptr_) )
  {
    Microsoft::WRL::ComPtr<IAppLayout>::operator=(
      (Microsoft::WRL::ComPtr<IAppLayout> *)&spMonitorRet,
      (const Microsoft::WRL::ComPtr<IAppLayout> *)&spPreviousMonitor);
    Service = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPreviousMonitor);
  if ( Service >= 0 )
    goto LABEL_14;
  if ( pDefaultMonitor )
  {
LABEL_9:
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&spMonitorRet,
      pDefaultMonitor);
    Service = 0;
  }
  if ( Service >= 0 )
    goto LABEL_14;
  spMonitorManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              (void **)&spMonitorManager.ptr_);
  if ( Service >= 0 )
  {
    ptr = spMonitorManager.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorRet);
    Service = ptr->QueryService(
                ptr,
                0LL,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)&spMonitorRet.ptr_);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
  if ( Service >= 0 )
  {
LABEL_14:
    v11 = spMonitorRet.ptr_;
    spMonitorRet.ptr_ = 0LL;
    *ppMonitorToActivate = v11;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorRet);
  return (unsigned int)Service;
}
