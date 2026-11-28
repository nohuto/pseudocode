/*
 * XREFs of ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x1804B3FA8
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1804B5EB4 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VDisplayLogging@@@details@wil@@QEAAPEAVDisplayLogging@@P6AXXZ@Z @ 0x1804B6F34 (-get@-$static_lazy@VDisplayLogging@@@details@wil@@QEAAPEAVDisplayLogging@@P6AXXZ@Z.c)
 */

void __fastcall DisplayTelemetry::TopologyChangeActivity::TopologyChange(
        DisplayTelemetry::TopologyChangeActivity *this,
        HRESULT hr,
        DISPLAY_TOPOLOGY from,
        DISPLAY_TOPOLOGY a4)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v6; // rcx
  DISPLAY_TOPOLOGY v7; // [rsp+30h] [rbp-31h] BYREF
  int v8; // [rsp+34h] [rbp-2Dh] BYREF
  int v9; // [rsp+38h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+40h] [rbp-21h] BYREF
  HRESULT v11; // [rsp+C8h] [rbp+67h] BYREF

  v11 = hr;
  m_providerHandle = wil::details::static_lazy<DisplayLogging>::get(
                       (wil::details::static_lazy<DisplayLogging> *)this,
                       lambda_d2036a821cdbc640366c85c9b2e11873_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      v7 = from;
      *(_QWORD *)&_TlgData[2].Size = 4LL;
      _TlgData[2].Ptr = (unsigned __int64)&v11;
      _TlgData[3].Ptr = (unsigned __int64)&v7;
      _TlgData[4].Ptr = (unsigned __int64)&v8;
      _TlgData[5].Ptr = (unsigned __int64)&v9;
      *(_QWORD *)&_TlgData[3].Size = 4LL;
      v8 = 3;
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      v9 = 4;
      *(_QWORD *)&_TlgData[5].Size = 4LL;
      TlgWrite(
        v6,
        (char *)&`DisplayTelemetry::TopologyChangeActivity::TopologyChange'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        6u,
        _TlgData);
    }
  }
}
