/*
 * XREFs of ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x1801FE370
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18004649C (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x1801FF428 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ClosePenWorkspace(CPenWorkspaceExperienceManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_1804E0703, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( *((_DWORD *)this + 40) == 2 )
    return CPenWorkspaceExperienceManager::Hide(this, 1);
  else
    return 0LL;
}
