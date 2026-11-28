/*
 * XREFs of ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180218E14
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180219820 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d835d5cc5b2db990f242b62d2efb193b___ @ 0x1800BA618 (Windows--Internal--ComTaskPool--QueueTask__lambda_d835d5cc5b2db990f242b62d2efb193b___.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x180218724 (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x180218960 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchInkGrabApp(CPenWorkspaceExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  CPenWorkspaceExperienceManager *v3; // rcx
  HRESULT v4; // eax
  CPenWorkspaceExperienceManager::LaunchInkGrabApp::__l2::<lambda_d835d5cc5b2db990f242b62d2efb193b> apartment; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_250._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  if ( (int)CPenWorkspaceExperienceManager::LaunchAppAboveLock(this, L"ByoiPrototype_tvh9fk1q2spbg!App", pszStatus) < 0 )
  {
    v4 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(v3, L"ByoiPrototype_tvh9fk1q2spbg!App", pszStatus);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x68Cu,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v4);
  }
  apartment.appName = L"ByoiPrototype_tvh9fk1q2spbg!App";
  Windows::Internal::ComTaskPool::QueueTask__lambda_d835d5cc5b2db990f242b62d2efb193b___(
    (Windows::Internal::TaskApartment)v3,
    &apartment);
  return 0LL;
}
