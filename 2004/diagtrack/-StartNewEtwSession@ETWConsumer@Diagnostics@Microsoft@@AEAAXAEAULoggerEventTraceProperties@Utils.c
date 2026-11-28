/*
 * XREFs of ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x180227B14
 * Callers:
 *     ?AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180225F94 (-AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180226988 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x180226F8C (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ?UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x180228330 (-UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTracePr.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180232AE8 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     ?ResetEtwSessionInfo@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18024BD48 (-ResetEtwSessionInfo@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StartNewEtwSession(
        Microsoft::Diagnostics::ETWConsumer *this,
        struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *a2)
{
  __int128 v4; // rax
  struct _GUID v5; // [rsp+30h] [rbp-28h] BYREF
  __int128 v6; // [rsp+40h] [rbp-18h]

  v5 = (struct _GUID)*((_OWORD *)this + 4);
  Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties(a2, &v5);
  if ( byte_1803822E9 )
  {
    *((_DWORD *)a2 + 16) = 134218000;
    *((_DWORD *)a2 + 28) = 0;
    *((_WORD *)a2 + 1084) = 0;
  }
  else
  {
    Microsoft::Diagnostics::ETWConsumer::UpdateTracePropertiesForFileBacked(a2);
  }
  Microsoft::Diagnostics::HeartBeat::ResetEtwSessionInfo(*((Microsoft::Diagnostics::HeartBeat **)this + 3));
  *(_QWORD *)&v4 = (char *)this + 32;
  if ( *((_QWORD *)this + 7) >= 8uLL )
    *(_QWORD *)&v4 = *(_QWORD *)v4;
  *((_QWORD *)&v4 + 1) = *((_QWORD *)this + 6);
  v6 = v4;
  Microsoft::Diagnostics::EtwSession::StartNew(
    (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 624),
    (PEVENT_TRACE_PROPERTIES)a2);
}
