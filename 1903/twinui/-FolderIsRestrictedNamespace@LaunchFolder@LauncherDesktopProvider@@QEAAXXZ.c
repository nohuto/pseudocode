/*
 * XREFs of ?FolderIsRestrictedNamespace@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ @ 0x180159690
 * Callers:
 *     _lambda_199f227b294e284310c9e02ecc98f859_::operator() @ 0x180155B0C (_lambda_199f227b294e284310c9e02ecc98f859_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x18004BA4C (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall LauncherDesktopProvider::LaunchFolder::FolderIsRestrictedNamespace(
        LauncherDesktopProvider::LaunchFolder *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v3; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF

  m_providerHandle = wil::details::static_lazy<LauncherDesktopProvider>::get(
                       (wil::details::static_lazy<LauncherDesktopProvider> *)this,
                       (void (__fastcall *)())lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
      TlgWrite(v3, (char *)&TlgEvent_73._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 2u, _TlgData);
  }
}
