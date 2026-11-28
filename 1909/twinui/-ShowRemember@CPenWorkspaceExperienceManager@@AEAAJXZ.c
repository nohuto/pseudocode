/*
 * XREFs of ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180212658
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18020FDA0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1800C0030 (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z @ 0x18020EC40 (-IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z.c)
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18020F238 (-LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z @ 0x18020F608 (-MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x180212A80 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ShowRemember(CPenWorkspaceExperienceManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // rcx
  int v5; // edi
  __int64 v6; // rdx
  int v7; // eax
  int started; // eax
  __int64 v9; // rdx
  CPenWorkspaceExperienceManager *v10; // rcx
  int IsScreenLocked; // eax
  __int64 v12; // rcx
  bool v13; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+34h] [rbp-44h] BYREF
  HMONITOR v15; // [rsp+38h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_1804FD784, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v3 = *((_QWORD *)this + 59);
  if ( !v3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x744,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  v14 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 200LL))(v3, &v14);
  if ( v5 < 0 )
  {
    v6 = 1863LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( v14 )
  {
    v7 = CPenWorkspaceExperienceManager::LaunchIndependantStickyNotesApp(this);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x74B,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    started = CPenWorkspaceExperienceManager::StartDismiss(this);
    if ( started >= 0 )
      return 0LL;
    v9 = 1868LL;
    goto LABEL_25;
  }
  if ( !*((_DWORD *)this + 137) )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HMONITOR *))(**((_QWORD **)this + 59) + 80LL))(
           *((_QWORD *)this + 59),
           *((_QWORD *)this + 56),
           &v15);
    if ( v5 < 0 )
    {
      v6 = 1878LL;
      goto LABEL_7;
    }
    v13 = 0;
    IsScreenLocked = CPenWorkspaceExperienceManager::IsScreenLocked(v10, &v13);
    if ( IsScreenLocked < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x758,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)IsScreenLocked);
    v5 = CPenWorkspaceExperienceManager::SizeWindowForRemember(this, v15);
    if ( v5 < 0 )
    {
      v6 = 1882LL;
      goto LABEL_7;
    }
    if ( !v13 )
    {
      v5 = CPenWorkspaceExperienceManager::MoveToZBand((__int64)this);
      if ( v5 < 0 )
      {
        v6 = 1886LL;
        goto LABEL_7;
      }
    }
    v12 = *((_QWORD *)this + 59);
    *((_DWORD *)this + 137) = 0;
    started = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v12 + 112LL))(
                v12,
                ((unsigned __int64)this + 72) & -(__int64)(this != 0LL),
                (char *)this + 548);
    if ( started < 0 )
    {
      v9 = 1889LL;
LABEL_25:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)started);
    }
  }
  return 0LL;
}
