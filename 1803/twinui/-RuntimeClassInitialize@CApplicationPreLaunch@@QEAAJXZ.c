/*
 * XREFs of ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x1802D1A58
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802D0D1C (--$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18009DED4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z @ 0x1802D1538 (-NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CApplicationPreLaunch::RuntimeClassInitialize(CApplicationPreLaunch *this)
{
  CApplicationPreLaunch *v1; // rcx
  __int64 v2; // r9
  CApplicationPreLaunch *v3; // rcx
  unsigned __int64 *v5; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+38h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp-18h]

  v7 = 0LL;
  v6 = *(_OWORD *)&SID_ApplicationPreLaunch.Revision;
  v8 = 0LL;
  LODWORD(v5) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CApplicationPreLaunch *)((char *)this + 40),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)&v6,
                  1LL);
  if ( (int)v5 >= 0 )
  {
    CApplicationPreLaunch::NotifyDefaultAppForProtocol(v1, (wchar_t *)L"http");
    CApplicationPreLaunch::NotifyDefaultAppForProtocol(v3, (wchar_t *)L"ms-windows-store");
  }
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v5,
    L"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
    (const unsigned __int16 *)0x35,
    v2,
    0LL);
  return (unsigned int)v5;
}
