/*
 * XREFs of ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x1803D4F10
 * Callers:
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x1803D4A7C (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x18047258C (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetLegacyModernScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x1804A1958 (-GetLegacyModernScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 */

__int64 __fastcall CFlowBase::_SetMonitorPreference(
        CFlowBase *this,
        IPopupWindow *pPopupWindow,
        IVirtualDesktopWindowMoveManager *pMonitor,
        HWND__ *hwndSource)
{
  HRESULT ScaleFactorForMonitor; // ebx
  IObjectWithMonitor *ptr; // rbx
  DEVICE_SCALE_FACTOR LegacyModernScaleFactor; // edi
  Microsoft::WRL::ComPtr<IObjectWithMonitor> spMonitorPreference; // [rsp+30h] [rbp-10h] BYREF
  HMONITOR__ *hMonitor; // [rsp+38h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+70h] [rbp+30h] BYREF

  spServiceProvider.ptr_ = (IServiceProvider *)this;
  spMonitor.ptr_ = 0LL;
  ScaleFactorForMonitor = -2147023728;
  if ( pMonitor )
  {
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&spMonitor,
      pMonitor);
LABEL_9:
    spMonitorPreference.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMonitorPreference);
    ScaleFactorForMonitor = pPopupWindow->QueryInterface(
                              pPopupWindow,
                              &GUID_59e8345c_fd1b_4c68_82fc_abec57c127d9,
                              (void **)&spMonitorPreference);
    if ( ScaleFactorForMonitor >= 0 )
    {
      ScaleFactorForMonitor = spMonitorPreference.ptr_->SetMonitor(spMonitorPreference.ptr_, spMonitor.ptr_);
      if ( ScaleFactorForMonitor >= 0 )
      {
        ScaleFactorForMonitor = spMonitor.ptr_->GetHandle(spMonitor.ptr_, &hMonitor);
        if ( ScaleFactorForMonitor >= 0 )
        {
          ScaleFactorForMonitor = GetScaleFactorForMonitor(hMonitor, &spServiceProvider);
          if ( ScaleFactorForMonitor >= 0 )
          {
            LegacyModernScaleFactor = GetLegacyModernScaleFactor((unsigned int)spServiceProvider.ptr_);
            ScaleFactorForMonitor = CDUIResourceManager::UpdateSheets(
                                      &g_SharingAndDevicesDUILifetimeManager,
                                      LegacyModernScaleFactor,
                                      0LL);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMonitorPreference);
    goto LABEL_15;
  }
  if ( hwndSource )
  {
    spServiceProvider.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
    ScaleFactorForMonitor = CoCreateInstance(
                              &CLSID_ImmersiveShell,
                              0LL,
                              0x404u,
                              &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                              (LPVOID *)&spServiceProvider.ptr_);
    if ( ScaleFactorForMonitor >= 0 )
    {
      spMonitorPreference.ptr_ = 0LL;
      ScaleFactorForMonitor = spServiceProvider.ptr_->QueryService(
                                spServiceProvider.ptr_,
                                (const _GUID *)&SID_IImmersiveMonitorService,
                                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                                (void **)&spMonitorPreference);
      if ( ScaleFactorForMonitor >= 0 )
      {
        ptr = spMonitorPreference.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
        ScaleFactorForMonitor = ((__int64 (__fastcall *)(IObjectWithMonitor *, HWND__ *, GUID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))ptr->__vftable[2].AddRef)(
                                  ptr,
                                  hwndSource,
                                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                                  &spMonitor);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorPreference);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
    if ( ScaleFactorForMonitor >= 0 )
      goto LABEL_9;
  }
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return (unsigned int)ScaleFactorForMonitor;
}
