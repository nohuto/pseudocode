/*
 * XREFs of ??$LaunchFromLockScreen@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x1801510D8
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A1358 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180156334 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x18004BA4C (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall LauncherDesktopProvider::LaunchUri::LaunchFromLockScreen<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
        LauncherDesktopProvider::LaunchUri *this,
        CMemString<CMemString_PolicyCoTaskMem> *CallerAumid,
        const wchar_t **UriScheme,
        const wchar_t **TargetPackageFamilyName)
{
  LauncherDesktopProvider *v8; // rax
  const _TlgProvider_t *v9; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+30h] [rbp-88h] BYREF

  v8 = wil::details::static_lazy<LauncherDesktopProvider>::get(
         (wil::details::static_lazy<LauncherDesktopProvider> *)this,
         (void (__fastcall *)())lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_);
  if ( v8->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v8->m_providerHandle, 0x200000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], CallerAumid->_psz);
      TlgCreateWsz(&_TlgData[3], *UriScheme);
      TlgCreateWsz(&_TlgData[4], *TargetPackageFamilyName);
      TlgWrite(v9, (char *)&TlgEvent_68._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 5u, _TlgData);
    }
  }
}
