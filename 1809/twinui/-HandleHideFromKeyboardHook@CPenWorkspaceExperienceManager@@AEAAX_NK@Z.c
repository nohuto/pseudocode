/*
 * XREFs of ?HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_NK@Z @ 0x1801FF2A8
 * Callers:
 *     ?CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z @ 0x1801FE2DC (-CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18004649C (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x1801FF428 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801FF67C (-HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

void __fastcall CPenWorkspaceExperienceManager::HandleHideFromKeyboardHook(
        CPenWorkspaceExperienceManager *this,
        char a2,
        int a3)
{
  CPenWorkspaceExperienceManager *v3; // rbx
  const struct _TlgProvider_t *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  const struct _TlgProvider_t *v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  int v13; // [rsp+30h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = `anonymous namespace'::g_pwsExperienceManager;
  v6 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v6 > 5u )
    TlgWrite(v6, &unk_1804E0D3C, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( *((_DWORD *)v3 + 135) )
  {
    if ( a3 == 27 )
    {
      v13 = 0;
      v7 = *((_QWORD *)v3 + 58);
      if ( v7 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 192LL))(v7, &v13) && v13 )
        {
          v9 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                                v8,
                                                (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
          if ( *(_DWORD *)v9 > 5u )
            TlgWrite(v9, &unk_1804E0BEA, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          return;
        }
      }
    }
    v10 = CPenWorkspaceExperienceManager::HideRemember(v3);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x259,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
    v11 = CPenWorkspaceExperienceManager::Hide(v3, 1);
    if ( v11 < 0 )
    {
      v12 = 602LL;
LABEL_19:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
    }
  }
  else if ( a2 )
  {
    if ( *((_BYTE *)v3 + 560) )
    {
      if ( *((_DWORD *)v3 + 40) == 2 )
      {
        v11 = CPenWorkspaceExperienceManager::Hide(v3, 1);
        if ( v11 < 0 )
        {
          v12 = 611LL;
          goto LABEL_19;
        }
      }
    }
  }
}
