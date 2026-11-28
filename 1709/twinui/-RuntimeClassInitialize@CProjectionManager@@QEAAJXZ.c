/*
 * XREFs of ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x18001DDB8
 * Callers:
 *     ??$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18001DAB0 (--$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800A5974 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall CProjectionManager::RuntimeClassInitialize(CProjectionManager *this)
{
  CCriticalFailureHandler *v1; // r9
  unsigned __int64 *v3; // [rsp+28h] [rbp-40h]
  HRESULT hr; // [rsp+30h] [rbp-38h] BYREF
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+38h] [rbp-30h] BYREF

  this->_lockScreenMode.m_SRWLock.Value = 0LL;
  prgServices.punk = 0LL;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  prgServices.guidService = IID_IProjectionManager;
  hr = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
         &prgServices,
         1u);
  CRVPrivate::_VerifyCriticalResult(
    &hr,
    L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    0xF4u,
    v1,
    0LL,
    v3);
  return (unsigned int)hr;
}
