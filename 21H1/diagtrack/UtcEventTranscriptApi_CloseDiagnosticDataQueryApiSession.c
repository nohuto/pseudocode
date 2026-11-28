/*
 * XREFs of UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession @ 0x18023AB70
 * Callers:
 *     DIAGNOSTIC_DATA_QUERY_SESSION_rundown @ 0x180238680 (DIAGNOSTIC_DATA_QUERY_SESSION_rundown.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BC884 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800BC994 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?CloseDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAX@Z @ 0x1801C09B8 (-CloseDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession(struct _GUID **a1)
{
  _CONTEXT *v2; // rbx
  int ApiSession; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v2);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v9, 0x493E0u, 0, v2);
    ApiSession = Microsoft::Diagnostics::UtcApiManager::CloseDiagnosticDataQueryApiSession(xmmword_1803808A0, a1);
    v6 = ApiSession;
    if ( ApiSession < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x191,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)ApiSession);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v9,
      v4,
      v5);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x191,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v7);
  }
  return result;
}
