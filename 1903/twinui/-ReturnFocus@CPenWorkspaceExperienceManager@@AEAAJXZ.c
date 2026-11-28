/*
 * XREFs of ?ReturnFocus@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021B90C
 * Callers:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802176F4 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022B610 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::ReturnFocus(CPenWorkspaceExperienceManager *this)
{
  int Instance; // eax
  unsigned int v3; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v5; // eax
  unsigned int v6; // edx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rcx
  HWND v9; // rbx
  HRESULT v10; // eax
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<ILockScreenViewManager> lockScreenViewManager; // [rsp+50h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> shellServiceProvider; // [rsp+58h] [rbp+18h] BYREF

  if ( this->_deviceLocked )
  {
    shellServiceProvider.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellServiceProvider);
    Instance = CoCreateInstance(
                 &CLSID_ImmersiveShell,
                 0LL,
                 4u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&shellServiceProvider.ptr_);
    v3 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x33Cu,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        Instance);
LABEL_9:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellServiceProvider);
      return v3;
    }
    lockScreenViewManager.ptr_ = 0LL;
    ptr = shellServiceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lockScreenViewManager);
    v5 = ptr->QueryService(
           ptr,
           &IID_ILockScreenViewManager,
           &GUID_053bf212_5a22_4a75_87eb_dfca4ea90e02,
           (void **)&lockScreenViewManager.ptr_);
    v3 = v5;
    if ( v5 < 0 )
    {
      v6 = 831;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lockScreenViewManager);
      goto LABEL_9;
    }
    v5 = lockScreenViewManager.ptr_->TryReturnForegroundToLock(lockScreenViewManager.ptr_);
    v3 = v5;
    if ( v5 < 0 )
    {
      v6 = 833;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lockScreenViewManager);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellServiceProvider);
  }
  else
  {
    v8 = this->_viewExperience._viewWrapper.ptr_;
    if ( v8 )
    {
      v9 = ExperienceManagerUtils::WindowFromViewWrapper(v8);
      if ( GetForegroundWindow() == v9 )
      {
        v10 = this->_realmActivationHistory.ptr_->SetActiveApp(this->_realmActivationHistory.ptr_, IAR_CURRENT);
        v3 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x34Bu,
            "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
            v10);
          return v3;
        }
      }
    }
  }
  return 0LL;
}
