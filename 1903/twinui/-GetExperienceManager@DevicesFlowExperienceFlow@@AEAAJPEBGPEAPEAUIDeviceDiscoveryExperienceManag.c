/*
 * XREFs of ?GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@@Z @ 0x180372AC8
 * Callers:
 *     ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ @ 0x180372730 (-Execute@DevicesFlowExperienceFlow@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DevicesFlowExperienceFlow::GetExperienceManager(
        DevicesFlowExperienceFlow *this,
        wchar_t *experienceManagerName,
        Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager **experienceManager)
{
  int Instance; // eax
  unsigned int v5; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v7; // eax
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *v8; // rbx
  Microsoft::WRL::Details::Dummy v9; // r8
  __int64 v10; // rax
  HRESULT v11; // eax
  unsigned int v12; // edx
  Microsoft::WRL::ComPtr<IInspectable> devicesFlowExperienceManager; // [rsp+30h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> experienceManagerFactory; // [rsp+38h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+40h] [rbp+7h] BYREF
  wchar_t *strRef; // [rsp+50h] [rbp+17h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+60h] [rbp+27h] BYREF
  void *retaddr; // [rsp+98h] [rbp+5Fh]

  *experienceManager = 0LL;
  serviceProvider.ptr_ = 0LL;
  strRef = experienceManagerName;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&serviceProvider.ptr_);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    experienceManagerFactory.ptr_ = 0LL;
    ptr = serviceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&experienceManagerFactory);
    v7 = ptr->QueryService(
           ptr,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           (void **)&experienceManagerFactory.ptr_);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x46u,
        "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        v7);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&experienceManagerFactory);
      goto LABEL_13;
    }
    devicesFlowExperienceManager.ptr_ = 0LL;
    v8 = experienceManagerFactory.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&devicesFlowExperienceManager);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const wchar_t **)&strRef, v9);
    v11 = v8->GetExperienceManager(v8, *(HSTRING__ **)(v10 + 24), &devicesFlowExperienceManager.ptr_);
    v5 = v11;
    if ( v11 >= 0 )
    {
      v11 = devicesFlowExperienceManager.ptr_->QueryInterface(
              devicesFlowExperienceManager.ptr_,
              &GUID_4f8c32e2_f707_4d00_ad96_edffd27b6b73,
              (void **)experienceManager);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v5 = 0;
        goto LABEL_11;
      }
      v12 = 74;
    }
    else
    {
      v12 = 73;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      v11);
LABEL_11:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&devicesFlowExperienceManager);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x43u,
    "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
    Instance);
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
  return v5;
}
