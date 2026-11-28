/*
 * XREFs of ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801D32B4
 * Callers:
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D2EC8 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801D4C04 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180048EB8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800499A0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EtwSession::EnableBinaryTracking(Microsoft::Diagnostics::EtwSession *this)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  _CONTEXT *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  char TraceInformation[4]; // [rsp+30h] [rbp-58h] BYREF
  ULONG v11; // [rsp+34h] [rbp-54h] BYREF
  _BYTE v12[16]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  ULONG *v14; // [rsp+68h] [rbp-20h]
  int v15; // [rsp+70h] [rbp-18h]
  int v16; // [rsp+74h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  TraceInformation[0] = 1;
  v3 = (_CONTEXT *)(ThreadLocalStoragePointer[tls_index] + 32LL);
  RtlCaptureContext(v3);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v12, 0x57E40u, 1, v3);
  v11 = TraceSetInformation(*((_QWORD *)this + 4), TraceProviderBinaryTracking, TraceInformation, 1u);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v12,
    v4,
    v5);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
  {
    v16 = 0;
    v14 = &v11;
    v15 = 4;
    TlgWrite(v6, &unk_1802E1BFD, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v11 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             883LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
             (const char *)v11);
  else
    return 0LL;
}
