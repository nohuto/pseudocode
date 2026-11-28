/*
 * XREFs of ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x18007F9C8
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007F934 (--$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z @ 0x18003D6C4 (-NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18004A534 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800533AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?NotifyDefaultAppForPenClick@CApplicationPreLaunch@@AEAAJXZ @ 0x1800C2348 (-NotifyDefaultAppForPenClick@CApplicationPreLaunch@@AEAAJXZ.c)
 */

__int64 __fastcall CApplicationPreLaunch::RuntimeClassInitialize(CApplicationPreLaunch *this)
{
  __int64 v1; // r9
  CApplicationPreLaunch *v2; // rcx
  CApplicationPreLaunch *v3; // rcx
  CApplicationPreLaunch *v4; // rcx
  unsigned __int64 *v6; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+38h] [rbp-30h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h]
  __int64 v9; // [rsp+50h] [rbp-18h]

  v8 = 0LL;
  v7 = *(_OWORD *)&SID_ApplicationPreLaunch.Revision;
  v9 = 0LL;
  LODWORD(v6) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CApplicationPreLaunch *)((char *)this + 40),
                  (__int64)&v7,
                  1uLL);
  if ( (int)v6 >= 0 && !IsOS(0x1Du) )
  {
    CApplicationPreLaunch::NotifyDefaultAppForProtocol(v2, (wchar_t *)L"http");
    CApplicationPreLaunch::NotifyDefaultAppForProtocol(v3, (wchar_t *)L"ms-windows-store");
    CApplicationPreLaunch::NotifyDefaultAppForPenClick(v4);
  }
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v6,
    L"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
    (const unsigned __int16 *)0x3E,
    v1,
    0LL);
  return (unsigned int)v6;
}
