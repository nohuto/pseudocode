/*
 * XREFs of ?RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ @ 0x180027EB0
 * Callers:
 *     ??$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180027E04 (--$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?LoadConfig@CBamThrottleSettings@@AEAAXXZ @ 0x180028114 (-LoadConfig@CBamThrottleSettings@@AEAAXXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180057EF0 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

HRESULT __fastcall CBamThrottleSettings::RuntimeClassInitialize(CBamThrottleSettings *this)
{
  CCriticalFailureHandler *v2; // r9
  _TP_TIMER *ThreadpoolTimer; // rax
  DWORD WindowSyncPeriodMs; // r9d
  HRESULT result; // eax
  unsigned __int64 *v6; // [rsp+28h] [rbp-50h]
  HRESULT hr; // [rsp+30h] [rbp-48h] BYREF
  _FILETIME dueTime; // [rsp+38h] [rbp-40h] BYREF
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  prgServices.punk = 0LL;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  prgServices.guidService = GUID_66012c8d_bc3c_4254_bacd_ca483666b143;
  hr = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
         &prgServices,
         1u);
  CRVPrivate::_VerifyCriticalResult(
    &hr,
    L"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
    0x143u,
    v2,
    0LL,
    v6);
  if ( hr < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x144u,
      "shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
      hr);
    __debugbreak();
  }
  CBamThrottleSettings::LoadConfig(this);
  ThreadpoolTimer = CreateThreadpoolTimer(CBamThrottleSettings::s_WindowsSync, this, 0LL);
  this->_pTimer = ThreadpoolTimer;
  if ( ThreadpoolTimer )
  {
    WindowSyncPeriodMs = this->_WindowSyncPeriodMs;
    dueTime = (_FILETIME)(-10000LL * WindowSyncPeriodMs);
    SetThreadpoolTimer(ThreadpoolTimer, &dueTime, 0, WindowSyncPeriodMs);
    return 0;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
