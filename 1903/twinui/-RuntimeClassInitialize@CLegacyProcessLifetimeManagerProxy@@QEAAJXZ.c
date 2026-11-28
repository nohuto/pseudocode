/*
 * XREFs of ?RuntimeClassInitialize@CLegacyProcessLifetimeManagerProxy@@QEAAJXZ @ 0x18003DB30
 * Callers:
 *     ??$MakeAndInitialize@VCLegacyProcessLifetimeManagerProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003DA54 (--$MakeAndInitialize@VCLegacyProcessLifetimeManagerProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180113BB8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLegacyProcessLifetimeManagerProxy::RuntimeClassInitialize(CLegacyProcessLifetimeManagerProxy *this)
{
  int Instance; // eax
  IServiceProvider *ptr; // rbx
  HRESULT v4; // eax
  HRESULT v5; // eax
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceHost; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+38h] [rbp-40h]
  CImmersiveShellComponent::ISC_SERVICE serviceInfo; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v8 = -2LL;
  spServiceHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spServiceHost);
  Instance = CoCreateInstance(
               &CLSID_ShellServiceHost,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&spServiceHost.ptr_);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, 0x1Bu, "shell\\twinui\\legacyplmproxy\\legacyplmproxy.cpp", Instance);
    __debugbreak();
  }
  ptr = spServiceHost.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_spProcessLifetimeManager);
  v4 = ptr->QueryService(
         ptr,
         (const _GUID *)&SID_ProcessLifetimeManagerControl,
         &GUID_00000000_0000_0000_c000_000000000046,
         (void **)&this->m_spProcessLifetimeManager.ptr_);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, 0x1Cu, "shell\\twinui\\legacyplmproxy\\legacyplmproxy.cpp", v4);
    __debugbreak();
  }
  serviceInfo.guidService = *(_GUID *)&SID_ProcessLifetimeManagerControl.Revision;
  serviceInfo.punk = this->m_spProcessLifetimeManager.ptr_;
  *(_QWORD *)&serviceInfo.dwCookie = 0LL;
  v5 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
         &serviceInfo,
         1u);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, 0x1Fu, "shell\\twinui\\legacyplmproxy\\legacyplmproxy.cpp", v5);
    JUMPOUT(0x1800ECD4ELL);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spServiceHost);
  return 0LL;
}
