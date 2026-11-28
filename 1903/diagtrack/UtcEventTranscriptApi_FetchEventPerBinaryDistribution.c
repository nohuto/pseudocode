/*
 * XREFs of UtcEventTranscriptApi_FetchEventPerBinaryDistribution @ 0x1801DC180
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180048EB8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800499A0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJJPEAPEAUtagUTC_EVENT_BINARY_STATS@@PEAK@Z @ 0x1800D3254 (-FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJJPEAPEAUtagUTC_EVENT_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcEventTranscriptApi_FetchEventPerBinaryDistribution(
        __int64 a1,
        unsigned int a2,
        struct tagUTC_EVENT_BINARY_STATS **a3,
        unsigned int *a4)
{
  _CONTEXT *v7; // rbx
  Microsoft::Diagnostics::UtcApiManager *v8; // rcx
  int EventPerBinaryDistribution; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  _BYTE v15[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v7);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v15, 0x493E0u, 0, v7);
    EventPerBinaryDistribution = Microsoft::Diagnostics::UtcApiManager::FetchEventPerBinaryDistribution(v8, a2, a3, a4);
    v12 = EventPerBinaryDistribution;
    if ( EventPerBinaryDistribution < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)EventPerBinaryDistribution);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v15,
      v10,
      v11);
    result = v12;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1CE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v13);
  }
  return result;
}
