/*
 * XREFs of ?LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x180218F24
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180219820 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x180218724 (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x180218960 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchScreenSketchApp(
        CPenWorkspaceExperienceManager *this,
        const wchar_t *sharedFileToken)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const wchar_t *v5; // rbx
  CPenWorkspaceExperienceManager *v6; // rcx
  HRESULT v7; // eax
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_251._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  v5 = pszStatus;
  if ( sharedFileToken )
    v5 = sharedFileToken;
  if ( (int)CPenWorkspaceExperienceManager::LaunchAppAboveLock(this, L"Microsoft.ScreenSketch_8wekyb3d8bbwe!App", v5) < 0 )
  {
    v7 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(v6, L"Microsoft.ScreenSketch_8wekyb3d8bbwe!App", v5);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x6BCu,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v7);
  }
  return 0LL;
}
