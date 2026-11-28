/*
 * XREFs of ?Provider@WinlogonProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x14004CF4C
 * Callers:
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x14004D3B4 (--$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z.c)
 *     ??$NotifyKernelOnUserPresenceOnDesktopForDMAProtection@AEAH@WinlogonProvider@@SAXAEAH@Z @ 0x14004D95C (--$NotifyKernelOnUserPresenceOnDesktopForDMAProtection@AEAH@WinlogonProvider@@SAXAEAH@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140025EA4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 */

const struct _TlgProvider_t *__fastcall WinlogonProvider::Provider(__int64 a1)
{
  return (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<WinlogonProvider>::get(
                                                      a1,
                                                      (void (__cdecl *)())lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
                                        + 1);
}
