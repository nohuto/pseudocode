/*
 * XREFs of UtcEventTranscriptApi_FetchKnownProducers @ 0x18023B060
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BC884 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800BC994 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION@@PEAK@Z @ 0x1801C77DC (-FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcEventTranscriptApi_FetchKnownProducers(
        void *a1,
        struct tagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION **a2,
        unsigned int *a3)
{
  _CONTEXT *v6; // rbx
  int KnownProducers; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  _BYTE v13[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v6);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v13, 0x493E0u, 0, v6);
    KnownProducers = Microsoft::Diagnostics::UtcApiManager::FetchKnownProducers(xmmword_1803808A0, a1, a2, a3);
    v10 = KnownProducers;
    if ( KnownProducers < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)KnownProducers);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v13,
      v8,
      v9);
    result = v10;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1B6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v11);
  }
  return result;
}
