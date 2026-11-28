/*
 * XREFs of ?s_ExitFullScreen@ModalWindowExperienceManager@@CAJPEAUIServiceProvider@@PEAUHWND__@@@Z @ 0x1802D6EE8
 * Callers:
 *     ?PrepareForDesktopModalExperience@ModalWindowExperienceManager@@UEAAJJ@Z @ 0x1802CDBC0 (-PrepareForDesktopModalExperience@ModalWindowExperienceManager@@UEAAJJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::s_ExitFullScreen(IServiceProvider *serviceProvider, HWND window)
{
  HWND v2; // rax
  HWND i; // rdi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  IApplicationViewCollection *ptr; // rbx
  HRESULT v8; // eax
  IApplicationView *v9; // rbx
  HRESULT v10; // eax
  int Service; // eax
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationView> appView; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IFullScreenManager> fullScreenManager; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCollection> appViews; // [rsp+78h] [rbp+38h] BYREF

  v2 = window;
  for ( i = 0LL; v2; v2 = GetWindow(v2, 4u) )
    i = v2;
  appViews.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViews);
  v5 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         (void **)&appViews);
  v6 = v5;
  if ( v5 >= 0 )
  {
    appView.ptr_ = 0LL;
    ptr = appViews.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appView);
    v8 = ptr->GetViewForHwnd(ptr, i, &appView.ptr_);
    v6 = v8;
    if ( v8 >= 0 )
    {
      monitor.ptr_ = 0LL;
      v9 = appView.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      v10 = v9->GetMonitor(v9, &monitor.ptr_);
      v6 = v10;
      if ( v10 >= 0 )
      {
        fullScreenManager.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fullScreenManager);
        Service = IUnknown_QueryService(
                    monitor.ptr_,
                    (const GUID *const)&SID_FullScreenManager,
                    &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                    (void **)&fullScreenManager.ptr_);
        v6 = Service;
        if ( Service >= 0 )
        {
          fullScreenManager.ptr_->ExitFullScreenForView(fullScreenManager.ptr_, appView.ptr_, FSEXR_NONE);
          v6 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x4DAu,
            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            Service);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fullScreenManager);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x4D7u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v10);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4D4u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appView);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4D1u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViews);
  return v6;
}
