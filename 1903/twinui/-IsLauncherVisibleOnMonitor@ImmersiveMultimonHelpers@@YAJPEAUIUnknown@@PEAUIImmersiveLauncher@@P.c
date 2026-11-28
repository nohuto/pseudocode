/*
 * XREFs of ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x1801F5958
 * Callers:
 *     ?_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ @ 0x1801F6784 (-_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x180172FE4 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 */

__int64 __fastcall ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
        IUnknown *punkSite,
        IInAppBackHandlerNotifications *pLauncher,
        bool *pfVisibleOnMonitor)
{
  HRESULT Service; // ebx
  IImmersiveLauncher *ptr; // rbx
  IImmersiveLauncher *v7; // rcx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spLauncherMonitor; // [rsp+20h] [rbp-10h] BYREF
  int fVisible; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLauncher> spLauncher; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spThisMonitor; // [rsp+68h] [rbp+38h] BYREF

  spLauncher.ptr_ = 0LL;
  Service = 0;
  *pfVisibleOnMonitor = 0;
  if ( pLauncher )
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
      (Microsoft::WRL::ComPtr<IInAppBackHandlerNotifications> *)&spLauncher,
      pLauncher);
  else
    Service = IUnknown_QueryService(
                punkSite,
                (const GUID *const)&SID_ImmersiveLauncher,
                &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                (void **)&spLauncher.ptr_);
  if ( Service >= 0 )
  {
    Service = spLauncher.ptr_->IsVisible(spLauncher.ptr_, &fVisible);
    if ( Service >= 0 )
    {
      if ( fVisible )
      {
        spLauncherMonitor.ptr_ = 0LL;
        ptr = spLauncher.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncherMonitor);
        Service = ptr->GetMonitor(ptr, &spLauncherMonitor.ptr_);
        if ( Service >= 0 )
        {
          spThisMonitor.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThisMonitor);
          Service = IUnknown_QueryService(
                      punkSite,
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                      (void **)&spThisMonitor.ptr_);
          if ( Service >= 0 )
            *pfVisibleOnMonitor = (unsigned int)SHIsSameObject(spLauncherMonitor.ptr_, spThisMonitor.ptr_) != 0;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThisMonitor);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncherMonitor);
      }
    }
  }
  v7 = spLauncher.ptr_;
  if ( spLauncher.ptr_ )
  {
    spLauncher.ptr_ = 0LL;
    v7->Release(v7);
  }
  return (unsigned int)Service;
}
