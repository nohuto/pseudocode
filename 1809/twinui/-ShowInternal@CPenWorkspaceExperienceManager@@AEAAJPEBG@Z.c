/*
 * XREFs of ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180202D84
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801FFCC8 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1801FFF20 (-LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Exp.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18004649C (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180202084 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180202AA0 (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ShowInternal(CPenWorkspaceExperienceManager *this, const WCHAR *a2)
{
  TraceLoggingHProvider v4; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( *(_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                    (__int64)this,
                    (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1] > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, a2);
    TlgWrite(v4, &unk_1804E0882, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( *((_DWORD *)this + 139) == 1 && (int)((double)(clock() - *((_DWORD *)this + 141)) / 1000.0 * 1000.0) < 2000 )
    return 0LL;
  if ( *((_DWORD *)this + 40) == 2 )
    return CPenWorkspaceExperienceManager::ReactivateApp(this, (const unsigned __int16 *)a2);
  return CPenWorkspaceExperienceManager::Show(this, (const unsigned __int16 *)a2);
}
