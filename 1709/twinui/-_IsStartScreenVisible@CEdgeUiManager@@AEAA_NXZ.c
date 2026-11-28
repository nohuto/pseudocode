/*
 * XREFs of ?_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ @ 0x180233FDC
 * Callers:
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x180016E9C (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x180228814 (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 */

bool __fastcall CEdgeUiManager::_IsStartScreenVisible(CEdgeUiManager *this)
{
  int Service; // eax
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *ptr; // rbx
  HRESULT v4; // eax
  HRESULT v5; // eax
  unsigned int v6; // edx
  bool v7; // bl
  IImmersiveLauncher *v8; // rcx
  int v9; // eax
  unsigned __int8 fIsFullScreenStart; // [rsp+20h] [rbp-50h] BYREF
  bool fIsStartScreenVisible; // [rsp+21h] [rbp-4Fh] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLauncher> spLauncher; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IStartExperienceManager> spStartExperienceManager; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> startExperienceManager; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> shellExperienceManagerFactory; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  shellExperienceManagerFactory.ptr_ = 0LL;
  fIsFullScreenStart = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellExperienceManagerFactory);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              (void **)&shellExperienceManagerFactory.ptr_);
  if ( Service < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x2DCu, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", Service);
    goto LABEL_12;
  }
  startExperienceManager.ptr_ = 0LL;
  ptr = shellExperienceManagerFactory.ptr_;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&startExperienceManager);
  v17.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v17,
    L"Windows.Internal.ShellExperience.StartMenu",
    0x2Bu,
    0x2Au);
  v4 = ptr->GetExperienceManager(ptr, v17.hstr_, &startExperienceManager.ptr_);
  if ( v4 >= 0 )
  {
    spStartExperienceManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStartExperienceManager);
    v5 = startExperienceManager.ptr_->QueryInterface(
           startExperienceManager.ptr_,
           &GUID_c2d211a1_a6d4_49b5_9704_d74cb4dff1ee,
           (void **)&spStartExperienceManager);
    if ( v5 >= 0 )
    {
      v5 = spStartExperienceManager.ptr_->GetIsFullScreen(spStartExperienceManager.ptr_, &fIsFullScreenStart);
      if ( v5 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStartExperienceManager);
        goto LABEL_11;
      }
      v6 = 740;
    }
    else
    {
      v6 = 738;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v6, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v5);
    goto LABEL_10;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, 0x2DFu, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v4);
LABEL_11:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&startExperienceManager);
LABEL_12:
  v7 = 0;
  v8 = 0LL;
  fIsStartScreenVisible = 0;
  spLauncher.ptr_ = 0LL;
  if ( fIsFullScreenStart )
  {
    v9 = IUnknown_QueryService(
           this->_spunkSite.ptr_,
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           (void **)&spLauncher.ptr_);
    if ( v9 >= 0 )
    {
      ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
        this->_spunkSite.ptr_,
        (IInAppBackHandlerNotifications *)spLauncher.ptr_,
        &fIsStartScreenVisible);
      v7 = fIsStartScreenVisible;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x2EBu, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v9);
    }
    v8 = spLauncher.ptr_;
  }
  if ( v8 )
  {
    spLauncher.ptr_ = 0LL;
    v8->Release(v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellExperienceManagerFactory);
  return v7;
}
