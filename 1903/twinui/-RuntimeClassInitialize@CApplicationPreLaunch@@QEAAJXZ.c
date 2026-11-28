/*
 * XREFs of ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x18003BCF8
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003BC64 (--$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180057EF0 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z @ 0x1800858A8 (-NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?NotifyDefaultAppForPenClick@CApplicationPreLaunch@@AEAAJXZ @ 0x1800BDC4C (-NotifyDefaultAppForPenClick@CApplicationPreLaunch@@AEAAJXZ.c)
 */

__int64 __fastcall CApplicationPreLaunch::RuntimeClassInitialize(CApplicationPreLaunch *this)
{
  CCriticalFailureHandler *v1; // r9
  CApplicationPreLaunch *v2; // rcx
  CApplicationPreLaunch *v3; // rcx
  CApplicationPreLaunch *v4; // rcx
  unsigned __int64 *v6; // [rsp+28h] [rbp-40h]
  HRESULT hr; // [rsp+30h] [rbp-38h] BYREF
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+38h] [rbp-30h] BYREF

  prgServices.punk = 0LL;
  prgServices.guidService = *(_GUID *)&SID_ApplicationPreLaunch.Revision;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  hr = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
         &prgServices,
         1u);
  if ( hr >= 0 && !IsOS(0x1Du) )
  {
    CApplicationPreLaunch::NotifyDefaultAppForProtocol(v2, L"http");
    CApplicationPreLaunch::NotifyDefaultAppForProtocol(v3, L"ms-windows-store");
    CApplicationPreLaunch::NotifyDefaultAppForPenClick(v4);
  }
  CRVPrivate::_VerifyCriticalResult(&hr, L"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp", 0x3Eu, v1, 0LL, v6);
  return (unsigned int)hr;
}
