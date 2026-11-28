/*
 * XREFs of ?_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ @ 0x1801F6784
 * Callers:
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x18000EA98 (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x1801F5958 (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 */

bool __fastcall CEdgeUiManager::_IsStartScreenVisible(CEdgeUiManager *this)
{
  int Service; // eax
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *ptr; // rbx
  HRESULT v4; // eax
  HRESULT v5; // eax
  unsigned int v6; // edx
  bool v7; // bl
  int v8; // eax
  IImmersiveLauncher *v9; // rcx
  unsigned __int8 fIsFullScreenStart; // [rsp+20h] [rbp-50h] BYREF
  bool fIsStartScreenVisible; // [rsp+21h] [rbp-4Fh] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IStartExperienceManager> spStartExperienceManager; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> startExperienceManager; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLauncher> spLauncher; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> shellExperienceManagerFactory; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  shellExperienceManagerFactory.ptr_ = 0LL;
  fIsFullScreenStart = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellExperienceManagerFactory);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              (void **)&shellExperienceManagerFactory.ptr_);
  if ( Service < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x2E6u, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", Service);
    goto LABEL_12;
  }
  startExperienceManager.ptr_ = 0LL;
  ptr = shellExperienceManagerFactory.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&startExperienceManager);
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStartExperienceManager);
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
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStartExperienceManager);
        goto LABEL_11;
      }
      v6 = 750;
    }
    else
    {
      v6 = 748;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v6, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v5);
    goto LABEL_10;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, 0x2E9u, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v4);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&startExperienceManager);
LABEL_12:
  spLauncher.ptr_ = 0LL;
  v7 = 0;
  fIsStartScreenVisible = 0;
  if ( fIsFullScreenStart )
  {
    v8 = IUnknown_QueryService(
           this->_spunkSite.ptr_,
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           (void **)&spLauncher.ptr_);
    if ( v8 >= 0 )
    {
      ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
        this->_spunkSite.ptr_,
        (IInAppBackHandlerNotifications *)spLauncher.ptr_,
        &fIsStartScreenVisible);
      v7 = fIsStartScreenVisible;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x2F5u, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v8);
    }
  }
  v9 = spLauncher.ptr_;
  if ( spLauncher.ptr_ )
  {
    spLauncher.ptr_ = 0LL;
    v9->Release(v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellExperienceManagerFactory);
  return v7;
}
