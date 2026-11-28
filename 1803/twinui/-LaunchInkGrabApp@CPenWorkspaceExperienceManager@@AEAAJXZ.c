/*
 * XREFs of ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801A7B90
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801A85A0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1801971B8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a600fa474c0a755f0bc627bc84bebbd7___ @ 0x1801A3B50 (Windows--Internal--ComTaskPool--QueueTask__lambda_a600fa474c0a755f0bc627bc84bebbd7___.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x1801A7610 (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x1801A7868 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchInkGrabApp(CPenWorkspaceExperienceManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  CPenWorkspaceExperienceManager *v3; // rcx
  int v4; // eax
  const unsigned __int16 *v6; // [rsp+30h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_180489786, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( (int)CPenWorkspaceExperienceManager::LaunchAppAboveLock(this, L"ByoiPrototype_tvh9fk1q2spbg!App") < 0 )
  {
    v4 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(v3, L"ByoiPrototype_tvh9fk1q2spbg!App");
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1513LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
  }
  v6 = L"ByoiPrototype_tvh9fk1q2spbg!App";
  Windows::Internal::ComTaskPool::QueueTask__lambda_a600fa474c0a755f0bc627bc84bebbd7___((__int64)v3, &v6);
  return 0LL;
}
