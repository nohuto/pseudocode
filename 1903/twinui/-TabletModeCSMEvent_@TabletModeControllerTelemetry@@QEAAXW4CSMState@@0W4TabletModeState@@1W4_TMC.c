/*
 * XREFs of ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x1800AC13C
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18000C980 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18000DCC0 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180031738 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_7170bdd57d44cc53ad525ceedd6b69de_::operator() @ 0x1803F24D4 (_lambda_7170bdd57d44cc53ad525ceedd6b69de_--operator().c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x1803F2E80 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x1803F35A0 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18019A210 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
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
  void (__fastcall *v10)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v11; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v13; // rcx
  DWORD v14; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v15; // [rsp+3Ch] [rbp-CCh] BYREF
  CSMState v16; // [rsp+40h] [rbp-C8h] BYREF
  CSMState v17; // [rsp+44h] [rbp-C4h] BYREF
  TabletModeState v18; // [rsp+48h] [rbp-C0h] BYREF
  TabletModeState v19; // [rsp+4Ch] [rbp-BCh] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[11]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+100h] [rbp-8h]

  if ( `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount == 1 )
  {
    GetSystemTime(&`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartSystemTime);
    `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartTime = timeGetTime();
  }
  if ( __TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER___Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL) )
  {
    Init_thread_header(&__TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER___Z_4HA);
    if ( __TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER___Z_4HA == -1 )
    {
      `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime = timeGetTime();
      Init_thread_footer(&__TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER___Z_4HA);
    }
  }
  Time = timeGetTime();
  v15 = Time - `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime;
  v14 = Time - `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartTime;
  v10 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(v11, v10)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
  {
    _TlgData[3].Ptr = 4LL;
    *(_QWORD *)&_TlgData[2].Size = &`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount;
    *(_QWORD *)&_TlgData[4].Size = &v14;
    *(_QWORD *)&_TlgData[5].Size = &v15;
    *(_QWORD *)&_TlgData[6].Size = &v16;
    *(_QWORD *)&_TlgData[7].Size = &v17;
    v18 = tmCurrentState;
    *(_QWORD *)&_TlgData[8].Size = &v18;
    *(_QWORD *)&_TlgData[9].Size = &v19;
    LODWORD(_TlgData[0].Ptr) = tmcTrigger;
    *(_QWORD *)&_TlgData[10].Size = _TlgData;
    *(_QWORD *)&_TlgData[3].Size = &`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartSystemTime;
    _TlgData[4].Ptr = 16LL;
    _TlgData[5].Ptr = 4LL;
    _TlgData[6].Ptr = 4LL;
    v16 = csmCurrentState;
    _TlgData[7].Ptr = 4LL;
    v17 = csmPreviousState;
    _TlgData[8].Ptr = 4LL;
    _TlgData[9].Ptr = 4LL;
    v19 = tmPreviousState;
    _TlgData[10].Ptr = 4LL;
    v21 = 4LL;
    TlgWrite(v13, (char *)&TlgEvent_978._TlgChannel, 0LL, 0LL, 0xBu, (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
  ++`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount;
  `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime = Time;
}
