/*
 * XREFs of ?RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ @ 0x180023688
 * Callers:
 *     ??$MakeAndInitialize@VExpansionExperienceController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800235E4 (--$MakeAndInitialize@VExpansionExperienceController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180057EF0 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall ExpansionExperienceController::RuntimeClassInitialize(ExpansionExperienceController *this)
{
  CCriticalFailureHandler *v1; // r9
  unsigned __int64 *v3; // [rsp+28h] [rbp-40h]
  HRESULT hr; // [rsp+30h] [rbp-38h] BYREF
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  prgServices.punk = 0LL;
  prgServices.guidService = GUID_db147050_dcbf_4699_abaf_273e512e2a91;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  hr = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
         &prgServices,
         1u);
  CRVPrivate::_VerifyCriticalResult(
    &hr,
    L"shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
    0x1Eu,
    v1,
    0LL,
    v3);
  if ( hr < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1Fu,
      "shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
      hr);
  return (unsigned int)hr;
}
