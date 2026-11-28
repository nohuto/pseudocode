/*
 * XREFs of ?TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z @ 0x1800A9FE4
 * Callers:
 *     ??$TabletModeSettings@AEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeControllerTelemetry@@SAXAEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@$$QEA_N@Z @ 0x1800A9BC4 (--$TabletModeSettings@AEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeCon.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall TabletModeControllerTelemetry::TabletModeSettings_(
        TabletModeControllerTelemetry *this,
        SHELLMODE_PREFERENCE bootPreference,
        SHELLMODE_TRIGGER_CONFIG triggerConfig,
        bool previousModeTablet)
{
  wil::details::static_lazy<WindowManagementLogging> *v6; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v8; // rcx
  bool BoolUSValueW; // [rsp+38h] [rbp-29h] BYREF
  SHELLMODE_PREFERENCE v10; // [rsp+3Ch] [rbp-25h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+40h] [rbp-21h] BYREF
  int v12; // [rsp+A0h] [rbp+3Fh]
  int v13; // [rsp+A4h] [rbp+43h]
  bool v14; // [rsp+E0h] [rbp+7Fh] BYREF

  v14 = previousModeTablet;
  BoolUSValueW = SHRegGetBoolUSValueW(
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                   L"TaskbarAppsVisibleInTabletMode",
                   0,
                   0);
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       v6,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      v13 = 0;
      *(_QWORD *)&_TlgData[2].Size = &v10;
      *(_QWORD *)&_TlgData[3].Size = &v14;
      v10 = bootPreference;
      *(_QWORD *)&_TlgData[4].Size = _TlgData;
      *(_QWORD *)&_TlgData[5].Size = &BoolUSValueW;
      _TlgData[3].Ptr = 4LL;
      _TlgData[4].Ptr = 1LL;
      LODWORD(_TlgData[0].Ptr) = triggerConfig;
      _TlgData[5].Ptr = 4LL;
      v12 = 1;
      TlgWrite(
        v8,
        (char *)&`TabletModeControllerTelemetry::TabletModeSettings_'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        6u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
}
