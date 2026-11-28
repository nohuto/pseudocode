/*
 * XREFs of ?LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x180200094
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180200950 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18004649C (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x1801FF89C (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x1801FFAD8 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchScreenSketchApp(
        CPenWorkspaceExperienceManager *this,
        const unsigned __int16 *a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const unsigned __int16 *v5; // rbx
  CPenWorkspaceExperienceManager *v6; // rcx
  int v7; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v4 > 5u )
    TlgWrite(v4, &unk_1804E067E, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v5 = (const unsigned __int16 *)&word_1804A8493[1];
  if ( a2 )
    v5 = a2;
  if ( (int)CPenWorkspaceExperienceManager::LaunchAppAboveLock(this, L"Microsoft.ScreenSketch_8wekyb3d8bbwe!App", v5) < 0 )
  {
    v7 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(v6, L"Microsoft.ScreenSketch_8wekyb3d8bbwe!App", v5);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x60B,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
  }
  return 0LL;
}
