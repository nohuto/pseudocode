/*
 * XREFs of ?Provider@WinlogonProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x140004980
 * Callers:
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x140004888 (--$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z.c)
 *     ?UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ @ 0x140004BD0 (-UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ.c)
 *     ?UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ @ 0x140004C28 (-UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ.c)
 *     ??$NotifyKernelOnUserPresenceOnDesktopForDMAProtection@AEAH@WinlogonProvider@@SAXAEAH@Z @ 0x140004C84 (--$NotifyKernelOnUserPresenceOnDesktopForDMAProtection@AEAH@WinlogonProvider@@SAXAEAH@Z.c)
 *     ?GetUMgrCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140004EE0 (-GetUMgrCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x1400049E8 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 */

const struct _TlgProvider_t *__fastcall WinlogonProvider::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<WinlogonProvider>::get(
                                             a1,
                                             lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
                                         + 8);
}
