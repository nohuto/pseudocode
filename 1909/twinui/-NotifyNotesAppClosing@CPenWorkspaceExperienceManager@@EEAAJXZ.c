/*
 * XREFs of ?NotifyNotesAppClosing@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x18020FA20
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x18020E7D8 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::NotifyNotesAppClosing(CPenWorkspaceExperienceManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_1804FDE4E, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( !*((_DWORD *)this + 119) )
  {
    v3 = -2147418113;
    v4 = 772LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 72), 1);
  if ( v3 < 0 )
  {
    v4 = 774LL;
    goto LABEL_5;
  }
  return 0LL;
}
