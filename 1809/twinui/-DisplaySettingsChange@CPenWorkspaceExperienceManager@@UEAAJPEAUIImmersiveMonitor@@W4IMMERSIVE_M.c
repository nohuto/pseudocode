/*
 * XREFs of ?DisplaySettingsChange@CPenWorkspaceExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801FE660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18004649C (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x1801FF428 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180201710 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  const struct _TlgProvider_t *v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        a1,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v5 > 5u )
    TlgWrite(v5, &unk_1804E053A, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( *(_BYTE *)(a1 + 504) )
  {
    if ( *(_DWORD *)(a1 + 480) )
    {
      if ( (a3 & 5) != 0 )
      {
        v6 = CPenWorkspaceExperienceManager::OnViewPropertiesChanging(
               (CPenWorkspaceExperienceManager *)(a1 + 40),
               (struct CSingleViewShellExperience *)(a1 + 64));
        if ( v6 < 0 )
        {
          v7 = 1899LL;
          goto LABEL_6;
        }
      }
    }
  }
  else
  {
    v6 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)(a1 - 56), 1);
    if ( v6 < 0 )
    {
      v7 = 1893LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  return 0LL;
}
