/*
 * XREFs of ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x18005C838
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B0230 (--$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z @ 0x18005B924 (-NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800A5974 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationPreLaunch::RuntimeClassInitialize(CApplicationPreLaunch *this)
{
  CApplicationPreLaunch *v1; // rcx
  CCriticalFailureHandler *v2; // r9
  CApplicationPreLaunch *v3; // rcx
  unsigned __int64 *v5; // [rsp+28h] [rbp-40h]
  HRESULT hr; // [rsp+30h] [rbp-38h] BYREF
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+38h] [rbp-30h] BYREF

  prgServices.punk = 0LL;
  prgServices.guidService = *(_GUID *)&SID_ApplicationPreLaunch.Revision;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  hr = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
         &prgServices,
         1u);
  if ( hr >= 0 )
  {
    CApplicationPreLaunch::NotifyDefaultAppForProtocol(v1, (wchar_t *)L"http");
    CApplicationPreLaunch::NotifyDefaultAppForProtocol(v3, (wchar_t *)L"ms-windows-store");
  }
  CRVPrivate::_VerifyCriticalResult(&hr, L"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp", 0x33u, v2, 0LL, v5);
  return (unsigned int)hr;
}
