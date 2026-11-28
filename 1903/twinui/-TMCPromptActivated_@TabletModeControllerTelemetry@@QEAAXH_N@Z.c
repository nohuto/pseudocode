/*
 * XREFs of ?TMCPromptActivated_@TabletModeControllerTelemetry@@QEAAXH_N@Z @ 0x1803F6058
 * Callers:
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803F4B70 (-Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18019A210 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall TabletModeControllerTelemetry::TMCPromptActivated_(
        TabletModeControllerTelemetry *this,
        int mode,
        bool userClickedYes)
{
  void (__fastcall *v3)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v4; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v6; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+98h] [rbp+10h] BYREF
  bool v9; // [rsp+A0h] [rbp+18h] BYREF

  v9 = userClickedYes;
  v8 = mode;
  v3 = (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(v4, v3)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[3].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&v8;
      _TlgData[3].Ptr = (unsigned __int64)&v9;
      _TlgData[2].Size = 4;
      _TlgData[3].Size = 1;
      TlgWrite(v6, (char *)&TlgEvent_979._TlgChannel, 0LL, 0LL, 4u, _TlgData);
    }
  }
}
