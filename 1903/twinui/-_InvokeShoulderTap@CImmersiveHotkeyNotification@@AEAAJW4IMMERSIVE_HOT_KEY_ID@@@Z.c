/*
 * XREFs of ?_InvokeShoulderTap@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180267190
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeShoulderTap(
        CImmersiveHotkeyNotification *this,
        IMMERSIVE_HOT_KEY_ID ihkid)
{
  int Service; // ebx
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *ptr; // rbx
  HRESULT v5; // eax
  HRESULT v6; // eax
  HRESULT v7; // eax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v9; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShoulderTapExperienceManager> shoulderTapExperienceManager; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> experienceManager; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> expMgrFactory; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13; // [rsp+48h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v14; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  v13 = -2LL;
  expMgrFactory.ptr_ = 0LL;
  v9.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  this->GetSite(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&expMgrFactory);
  Service = IUnknown_QueryService(
              v9.ptr_,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              (void **)&expMgrFactory.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( Service >= 0 )
  {
    experienceManager.ptr_ = 0LL;
    ptr = expMgrFactory.ptr_;
    v14.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v14,
      L"Windows.Internal.ShellExperience.ShoulderTap",
      0x2Du,
      0x2Cu);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&experienceManager);
    v5 = ptr->GetExperienceManager(ptr, v14.hstr_, &experienceManager.ptr_);
    Service = v5;
    v14.hstr_ = 0LL;
    if ( v5 >= 0 )
    {
      shoulderTapExperienceManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shoulderTapExperienceManager);
      v6 = experienceManager.ptr_->QueryInterface(
             experienceManager.ptr_,
             &GUID_8667db0d_6960_465f_b9a4_c461863efa91,
             (void **)&shoulderTapExperienceManager);
      Service = v6;
      if ( v6 >= 0 )
      {
        v7 = shoulderTapExperienceManager.ptr_->FocusHotkeyInvoked(shoulderTapExperienceManager.ptr_);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x434u,
            "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            v7);
        Service = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x432u,
          "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shoulderTapExperienceManager);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x42Fu,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v5);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&experienceManager);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x42Au,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      Service);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&expMgrFactory);
  return (unsigned int)Service;
}
