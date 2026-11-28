/*
 * XREFs of ?SwitchItemInvoked_@MultitaskingViewTelemetry@@QEBAX_KI@Z @ 0x18030BAB0
 * Callers:
 *     ??$SwitchItemInvoked@AEA_KH@MultitaskingViewTelemetry@@SAXAEA_K$$QEAH@Z @ 0x18030B7A0 (--$SwitchItemInvoked@AEA_KH@MultitaskingViewTelemetry@@SAXAEA_K$$QEAH@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall MultitaskingViewTelemetry::SwitchItemInvoked_(
        MultitaskingViewTelemetry *this,
        unsigned __int64 switchItemIndex,
        unsigned int switchItemMonitorIndex)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v4; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v6; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v7; // [rsp+A0h] [rbp+18h] BYREF

  v7 = switchItemMonitorIndex;
  v6 = switchItemIndex;
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       (wil::details::static_lazy<WindowManagementLogging> *)this,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[3].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&v6;
      _TlgData[3].Ptr = (unsigned __int64)&v7;
      _TlgData[2].Size = 8;
      _TlgData[3].Size = 4;
      TlgWrite(
        v4,
        (char *)&`MultitaskingViewTelemetry::SwitchItemInvoked_'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        4u,
        _TlgData);
    }
  }
}
