/*
 * XREFs of ??$HotKeyActivation@AEAW4HotKey@SettingsPaneTelemetry@@@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXAEAW4HotKey@2@@Z @ 0x18025E2A8
 * Callers:
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180267014 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VSettingsAppLogging@@@details@wil@@QEAAPEAVSettingsAppLogging@@P6AXXZ@Z @ 0x180268C9C (-get@-$static_lazy@VSettingsAppLogging@@@details@wil@@QEAAPEAVSettingsAppLogging@@P6AXXZ@Z.c)
 */

void __fastcall SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::HotKeyActivation<enum SettingsPaneTelemetry::HotKey &>(
        SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey *this,
        SettingsPaneTelemetry::HotKey *hotKey)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v5; // rcx
  int v6; // eax
  int v7; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-40h] BYREF

  m_providerHandle = wil::details::static_lazy<SettingsAppLogging>::get(
                       (wil::details::static_lazy<SettingsAppLogging> *)this,
                       lambda_28102fe7380e04fe5f334166db1e1e61_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      v6 = *hotKey;
      _TlgData[2].Reserved = 0;
      v7 = v6;
      _TlgData[2].Ptr = (unsigned __int64)&v7;
      _TlgData[2].Size = 4;
      TlgWrite(v5, (char *)&TlgEvent_344._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 3u, _TlgData);
    }
  }
}
