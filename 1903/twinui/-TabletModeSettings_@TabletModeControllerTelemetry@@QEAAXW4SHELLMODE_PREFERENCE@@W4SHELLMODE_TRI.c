/*
 * XREFs of ?TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z @ 0x1800AC8C8
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180031738 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18019A210 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall TabletModeControllerTelemetry::TabletModeSettings_(
        TabletModeControllerTelemetry *this,
        SHELLMODE_PREFERENCE bootPreference,
        SHELLMODE_TRIGGER_CONFIG triggerConfig,
        bool previousModeTablet)
{
  void (__fastcall *v6)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v7; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v9; // rcx
  bool BoolUSValueW; // [rsp+38h] [rbp-29h] BYREF
  SHELLMODE_PREFERENCE v11; // [rsp+3Ch] [rbp-25h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+40h] [rbp-21h] BYREF
  int v13; // [rsp+A0h] [rbp+3Fh]
  int v14; // [rsp+A4h] [rbp+43h]
  bool v15; // [rsp+E0h] [rbp+7Fh] BYREF

  v15 = previousModeTablet;
  BoolUSValueW = SHRegGetBoolUSValueW(
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                   L"TaskbarAppsVisibleInTabletMode",
                   0,
                   0);
  v6 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(v7, v6)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      v14 = 0;
      *(_QWORD *)&_TlgData[2].Size = &v11;
      *(_QWORD *)&_TlgData[3].Size = &v15;
      v11 = bootPreference;
      *(_QWORD *)&_TlgData[4].Size = _TlgData;
      *(_QWORD *)&_TlgData[5].Size = &BoolUSValueW;
      _TlgData[3].Ptr = 4LL;
      _TlgData[4].Ptr = 1LL;
      LODWORD(_TlgData[0].Ptr) = triggerConfig;
      _TlgData[5].Ptr = 4LL;
      v13 = 1;
      TlgWrite(v9, (char *)&TlgEvent_971._TlgChannel, 0LL, 0LL, 6u, (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
}
