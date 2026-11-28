/*
 * XREFs of ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x180012748
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800126B4 (--$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180057EF0 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall CNotificationManager::RuntimeClassInitialize(CNotificationManager *this)
{
  CCriticalFailureHandler *v1; // r9
  unsigned __int64 *v3; // [rsp+28h] [rbp-70h]
  HRESULT hr[4]; // [rsp+30h] [rbp-68h] BYREF
  CImmersiveShellComponent::ISC_SERVICE services[2]; // [rsp+40h] [rbp-58h] BYREF

  services[0].punk = 0LL;
  *(_QWORD *)&services[0].dwCookie = 0LL;
  services[0].guidService = GUID_df8e9480_ca73_448e_b8f0_da000f581428;
  services[1].guidService = GUID_1a7e31ea_c744_4ac4_a0f6_d274c9314863;
  if ( this )
    services[1].punk = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>;
  else
    services[1].punk = 0LL;
  *(_QWORD *)&services[1].dwCookie = 0LL;
  hr[0] = CImmersiveShellComponent::RegisterServiceInformation(
            &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
            services,
            2u);
  CRVPrivate::_VerifyCriticalResult(
    hr,
    L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    0x101u,
    v1,
    0LL,
    v3);
  return (unsigned int)hr[0];
}
