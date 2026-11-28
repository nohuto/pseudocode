/*
 * XREFs of ?_GetMonitorForAppSwitch@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@PEBGPEAPEAU2@@Z @ 0x180024604
 * Callers:
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z @ 0x1800244B8 (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z @ 0x180026E48 (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchController::_GetMonitorForAppSwitch(
        CSwitchController *this,
        IVirtualDesktopWindowMoveManager *pDefaultMonitor,
        const wchar_t *pszAppId,
        IImmersiveMonitor **ppMonitorToActivate)
{
  HRESULT Service; // ebx
  IImmersiveMonitor *v9; // rax
  unsigned int v11; // edi
  IObjectArray *ptr; // rbx
  IImmersiveApplication *v13; // rbx
  IImmersiveMonitorManager *v14; // rbx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitorRet; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApplication; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spAppArray; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+80h] [rbp+30h] BYREF
  int fIsVisible; // [rsp+98h] [rbp+48h] BYREF

  *ppMonitorToActivate = 0LL;
  spMonitorRet.ptr_ = 0LL;
  spAppArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spAppArray);
  if ( CallerIdentity::FindAllApplicationsByAppID(this->_spunkSite.ptr_, pszAppId, &spAppArray.ptr_) >= 0 )
  {
    v11 = 0;
    Service = spAppArray.ptr_->GetCount(spAppArray.ptr_, (unsigned int *)&spMonitorManager);
    if ( Service >= 0 )
    {
      while ( v11 < LODWORD(spMonitorManager.ptr_) )
      {
        spImmersiveApplication.ptr_ = 0LL;
        ptr = spAppArray.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplication);
        Service = ptr->GetAt(
                    ptr,
                    v11,
                    &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                    (void **)&spImmersiveApplication.ptr_);
        if ( Service >= 0 )
        {
          Service = spImmersiveApplication.ptr_->IsVisible(spImmersiveApplication.ptr_, &fIsVisible);
          if ( Service >= 0 )
          {
            if ( fIsVisible )
            {
              v13 = spImmersiveApplication.ptr_;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorRet);
              Service = v13->GetMonitor(v13, &spMonitorRet.ptr_);
              if ( Service >= 0 )
              {
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplication);
                break;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplication);
        ++v11;
        if ( Service < 0 )
          break;
      }
      if ( Service >= 0 && spMonitorRet.ptr_ )
      {
LABEL_15:
        if ( Service < 0 )
          goto LABEL_5;
        goto LABEL_4;
      }
    }
  }
  if ( !pDefaultMonitor )
  {
    spMonitorManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    Service = IUnknown_QueryService(
                this->_spunkSite.ptr_,
                (const GUID *const)&SID_IImmersiveMonitorService,
                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                (void **)&spMonitorManager.ptr_);
    if ( Service >= 0 )
    {
      v14 = spMonitorManager.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorRet);
      Service = v14->QueryService(
                  v14,
                  0LL,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  (void **)&spMonitorRet.ptr_);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    goto LABEL_15;
  }
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&spMonitorRet,
    pDefaultMonitor);
  Service = 0;
LABEL_4:
  v9 = spMonitorRet.ptr_;
  spMonitorRet.ptr_ = 0LL;
  *ppMonitorToActivate = v9;
LABEL_5:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spAppArray);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorRet);
  return (unsigned int)Service;
}
