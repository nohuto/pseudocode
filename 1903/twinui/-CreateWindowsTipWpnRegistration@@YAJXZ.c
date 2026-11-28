/*
 * XREFs of ?CreateWindowsTipWpnRegistration@@YAJXZ @ 0x18001290C
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800125C0 (-OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateWindowsTipWpnRegistration()
{
  int Instance; // eax
  unsigned int v1; // ebx
  IWpnPlatform *ptr; // rbx
  HRESULT v3; // eax
  unsigned int v5; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IWpnRegistrationEndpoint> regEndpoint; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IWpnPlatform> wpnPlatform; // [rsp+58h] [rbp+10h] BYREF

  wpnPlatform.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wpnPlatform);
  Instance = CoCreateInstance(
               &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
               0LL,
               4u,
               &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
               (LPVOID *)&wpnPlatform.ptr_);
  v1 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x178u,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      Instance);
    goto LABEL_6;
  }
  regEndpoint.ptr_ = 0LL;
  ptr = wpnPlatform.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&regEndpoint);
  v3 = ptr->CreateRegistrationEndpoint(ptr, &regEndpoint.ptr_);
  v1 = v3;
  if ( v3 < 0 )
  {
    v5 = 379;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v3);
    goto LABEL_5;
  }
  v3 = regEndpoint.ptr_->RegisterApplication(
         regEndpoint.ptr_,
         L"System",
         CreativeFramework::Shared::c_windowsTipAppIdentity,
         9471u,
         APP_SYSTEM);
  v1 = v3;
  if ( v3 < 0 )
  {
    v5 = 386;
    goto LABEL_10;
  }
  v1 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&regEndpoint);
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wpnPlatform);
  return v1;
}
