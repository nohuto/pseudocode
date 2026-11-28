/*
 * XREFs of ??$LauncherTipContextMenuDefaultConsole@_N@LauncherTipContextMenuTelemetry@@SAX$$QEA_N@Z @ 0x1802B2BF4
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802BCCB8 (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QEAAPEAVLauncherTelemetryLogging@@P6AXXZ@Z @ 0x1802BDC6C (-get@-$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QEAAPEAVLauncherTelemetryLogging@@P6.c)
 */

void __fastcall LauncherTipContextMenuTelemetry::LauncherTipContextMenuDefaultConsole<bool>(
        wil::details::static_lazy<LauncherTelemetryLogging> *IsPowerShell)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v3; // rcx
  BOOL Ptr_low; // eax
  BOOL v5; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-40h] BYREF

  m_providerHandle = wil::details::static_lazy<LauncherTelemetryLogging>::get(
                       IsPowerShell,
                       lambda_23ce349ad8b1303b9752fca832f8f7b0_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      Ptr_low = LOBYTE(IsPowerShell->m_initOnce.Ptr);
      _TlgData[2].Reserved = 0;
      v5 = Ptr_low;
      _TlgData[2].Ptr = (unsigned __int64)&v5;
      _TlgData[2].Size = 4;
      TlgWrite(v3, (char *)&TlgEvent_440._TlgChannel, 0LL, 0LL, 3u, _TlgData);
    }
  }
}
