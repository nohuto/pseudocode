/*
 * XREFs of ?FolderIsRestrictedNamespace@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ @ 0x180158D80
 * Callers:
 *     _lambda_81f65fd12401e7d0ada18c72800aa28a_::operator() @ 0x1800BBD10 (_lambda_81f65fd12401e7d0ada18c72800aa28a_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x18001B928 (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall LauncherDesktopProvider::LaunchFolder::FolderIsRestrictedNamespace(
        LauncherDesktopProvider::LaunchFolder *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (const struct _TlgProvider_t *)wil::details::static_lazy<LauncherDesktopProvider>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v2 > 5u )
  {
    if ( TlgKeywordOn(v2, 0x200000000000uLL) )
      TlgWrite(v3, &unk_1804F860A, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
