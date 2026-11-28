/*
 * XREFs of ?ReturnFocus@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180253888
 * Callers:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18024FEC4 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802632DC (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellServiceProvider);
    Instance = CoCreateInstance(
                 &CLSID_ImmersiveShell,
                 0LL,
                 4u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&shellServiceProvider.ptr_);
    v3 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2F8u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        Instance);
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellServiceProvider);
      return v3;
    }
    lockScreenViewManager.ptr_ = 0LL;
    ptr = shellServiceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lockScreenViewManager);
    v5 = ptr->QueryService(
           ptr,
           &IID_ILockScreenViewManager,
           &GUID_053bf212_5a22_4a75_87eb_dfca4ea90e02,
           (void **)&lockScreenViewManager.ptr_);
    v3 = v5;
    if ( v5 < 0 )
    {
      v6 = 763;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lockScreenViewManager);
      goto LABEL_9;
    }
    v5 = lockScreenViewManager.ptr_->TryReturnForegroundToLock(lockScreenViewManager.ptr_);
    v3 = v5;
    if ( v5 < 0 )
    {
      v6 = 765;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lockScreenViewManager);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellServiceProvider);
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
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x307u,
            "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
            v10);
          return v3;
        }
      }
    }
  }
  return 0LL;
}
