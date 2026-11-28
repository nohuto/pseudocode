/*
 * XREFs of ?RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ @ 0x180077410
 * Callers:
 *     ??$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180077364 (--$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800218FC (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18002AFCC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?LoadConfig@CBamThrottleSettings@@AEAAXXZ @ 0x180077674 (-LoadConfig@CBamThrottleSettings@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

signed int __fastcall CBamThrottleSettings::RuntimeClassInitialize(DWORD *this)
{
  __int64 v2; // r9
  _TP_TIMER *ThreadpoolTimer; // rax
  DWORD v4; // r9d
  signed int result; // eax
  int v6; // [rsp+20h] [rbp-58h]
  char *v7; // [rsp+30h] [rbp-48h] BYREF
  _FILETIME pftDueTime; // [rsp+38h] [rbp-40h] BYREF
  GUID v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-28h]
  __int64 v11; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v10 = 0LL;
  v11 = 0LL;
  v9 = GUID_66012c8d_bc3c_4254_bacd_ca483666b143;
  LODWORD(v7) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CImmersiveShellComponent *)(this + 10),
                  (__int64)&v9,
                  1uLL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v7,
    L"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
    (const unsigned __int16 *)0x14A,
    v2,
    0LL);
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x14B,
      (unsigned int)"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
      (const char *)(unsigned int)v7,
      v6);
    __debugbreak();
  }
  CBamThrottleSettings::LoadConfig((CBamThrottleSettings *)this);
  ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)CBamThrottleSettings::s_WindowsSync, this, 0LL);
  *((_QWORD *)this + 21) = ThreadpoolTimer;
  if ( ThreadpoolTimer )
  {
    v4 = this[83];
    pftDueTime = (_FILETIME)(-10000LL * v4);
    SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, v4);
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
