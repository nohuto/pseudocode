/*
 * XREFs of ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x1800A9DDC
 * Callers:
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@@Z @ 0x1800A9CB8 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@Tabl.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 */

void __fastcall TabletModeControllerTelemetry::TabletModeCSMEvent_(
        TabletModeControllerTelemetry *this,
        CSMState csmPreviousState,
        CSMState csmCurrentState,
        TabletModeState tmPreviousState,
        TabletModeState tmCurrentState,
        _TMCTRIGGER tmcTrigger)
{
  DWORD Time; // ebx
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v11; // rcx
  DWORD v12; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v13; // [rsp+3Ch] [rbp-CCh] BYREF
  CSMState v14; // [rsp+40h] [rbp-C8h] BYREF
  CSMState v15; // [rsp+44h] [rbp-C4h] BYREF
  TabletModeState v16; // [rsp+48h] [rbp-C0h] BYREF
  TabletModeState v17; // [rsp+4Ch] [rbp-BCh] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[11]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+100h] [rbp-8h]

  if ( `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount == 1 )
  {
    GetSystemTime(&`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartSystemTime);
    `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartTime = timeGetTime();
  }
  if ( __TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER___Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER___Z_4HA);
    if ( __TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER___Z_4HA == -1 )
    {
      `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime = timeGetTime();
      Init_thread_footer(&__TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER___Z_4HA);
    }
  }
  Time = timeGetTime();
  v13 = Time - `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime;
  v12 = Time - `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartTime;
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       (wil::details::static_lazy<WindowManagementLogging> *)(Time
                                                                            - `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartTime),
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
  {
    _TlgData[3].Ptr = 4LL;
    *(_QWORD *)&_TlgData[2].Size = &`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount;
    *(_QWORD *)&_TlgData[4].Size = &v12;
    *(_QWORD *)&_TlgData[5].Size = &v13;
    *(_QWORD *)&_TlgData[6].Size = &v14;
    *(_QWORD *)&_TlgData[7].Size = &v15;
    v16 = tmCurrentState;
    *(_QWORD *)&_TlgData[8].Size = &v16;
    *(_QWORD *)&_TlgData[9].Size = &v17;
    LODWORD(_TlgData[0].Ptr) = tmcTrigger;
    *(_QWORD *)&_TlgData[10].Size = _TlgData;
    *(_QWORD *)&_TlgData[3].Size = &`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartSystemTime;
    _TlgData[4].Ptr = 16LL;
    _TlgData[5].Ptr = 4LL;
    _TlgData[6].Ptr = 4LL;
    v14 = csmCurrentState;
    _TlgData[7].Ptr = 4LL;
    v15 = csmPreviousState;
    _TlgData[8].Ptr = 4LL;
    _TlgData[9].Ptr = 4LL;
    v17 = tmPreviousState;
    _TlgData[10].Ptr = 4LL;
    v19 = 4LL;
    TlgWrite(
      v11,
      (char *)&`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`7'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      0xBu,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
  ++`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount;
  `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime = Time;
}
