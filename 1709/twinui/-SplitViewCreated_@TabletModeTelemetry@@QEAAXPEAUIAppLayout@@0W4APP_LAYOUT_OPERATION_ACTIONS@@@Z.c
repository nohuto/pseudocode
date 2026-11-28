/*
 * XREFs of ?SplitViewCreated_@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@0W4APP_LAYOUT_OPERATION_ACTIONS@@@Z @ 0x18042053C
 * Callers:
 *     ??$SplitViewCreated@PEAUIAppLayout@@PEAU1@AEBW4APP_LAYOUT_OPERATION_ACTIONS@@@TabletModeTelemetry@@SAX$$QEAPEAUIAppLayout@@0AEBW4APP_LAYOUT_OPERATION_ACTIONS@@@Z @ 0x18041A940 (--$SplitViewCreated@PEAUIAppLayout@@PEAU1@AEBW4APP_LAYOUT_OPERATION_ACTIONS@@@TabletModeTelemetr.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModeTelemetry::SplitViewCreated_(
        TabletModeTelemetry *this,
        IAppLayout *oldAppLayout,
        IAppLayout *newAppLayout,
        const APP_LAYOUT_OPERATION_ACTIONS opActions)
{
  char v5; // bl
  wil::details::static_lazy<WindowManagementLogging> *v6; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v8; // rcx
  bool isAppToApp; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-40h] BYREF

  v5 = opActions;
  if ( newAppLayout->GetItemCountOfType(newAppLayout, ALIT_APP) == 2
    && oldAppLayout->GetItemCountOfType(oldAppLayout, ALIT_APP) == 1 )
  {
    isAppToApp = (v5 & 0x10) != 0;
    m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                         v6,
                         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
      {
        _TlgData[2].Reserved = 0;
        _TlgData[2].Ptr = (unsigned __int64)&isAppToApp;
        _TlgData[2].Size = 1;
        TlgWrite(
          v8,
          (char *)&`TabletModeTelemetry::SplitViewCreated_'::`7'::_TlgEvent._TlgChannel,
          0LL,
          0LL,
          3u,
          _TlgData);
      }
    }
  }
}
