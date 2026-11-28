/*
 * XREFs of ?_InvokeShoulderTap@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180276534
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800E7200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeShoulderTap(
        CImmersiveHotkeyNotification *this,
        IMMERSIVE_HOT_KEY_ID ihkid)
{
  IUnknown **GITSitePtr; // rax
  int Service; // ebx
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *ptr; // rbx
  HRESULT v6; // eax
  HRESULT v7; // eax
  HRESULT v8; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShoulderTapExperienceManager> shoulderTapExperienceManager; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> experienceManager; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> expMgrFactory; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v14; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  expMgrFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&expMgrFactory);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, (Microsoft::WRL::FtmBase **)&result);
  Service = IUnknown_QueryService(
              *GITSitePtr,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              (void **)&expMgrFactory.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  if ( Service >= 0 )
  {
    experienceManager.ptr_ = 0LL;
    ptr = expMgrFactory.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
    v14.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v14,
      L"Windows.Internal.ShellExperience.ShoulderTap",
      0x2Du,
      0x2Cu);
    v6 = ptr->GetExperienceManager(ptr, v14.hstr_, &experienceManager.ptr_);
    Service = v6;
    if ( v6 >= 0 )
    {
      shoulderTapExperienceManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shoulderTapExperienceManager);
      v7 = experienceManager.ptr_->QueryInterface(
             experienceManager.ptr_,
             &GUID_8667db0d_6960_465f_b9a4_c461863efa91,
             (void **)&shoulderTapExperienceManager);
      Service = v7;
      if ( v7 >= 0 )
      {
        v8 = shoulderTapExperienceManager.ptr_->FocusHotkeyInvoked(shoulderTapExperienceManager.ptr_);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x3D8u,
            "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            v8);
        Service = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x3D6u,
          "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          v7);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shoulderTapExperienceManager);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3D3u,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v6);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3CEu,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      Service);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&expMgrFactory);
  return (unsigned int)Service;
}
