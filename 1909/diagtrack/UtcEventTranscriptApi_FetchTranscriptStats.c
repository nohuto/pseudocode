/*
 * XREFs of UtcEventTranscriptApi_FetchTranscriptStats @ 0x1801DC5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHPEAK11@Z @ 0x1800DC084 (-FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHPEAK11@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcEventTranscriptApi_FetchTranscriptStats(
        __int64 a1,
        const wchar_t *a2,
        int *a3,
        unsigned int a4,
        int a5,
        unsigned int *a6,
        int *a7,
        int *a8)
{
  _CONTEXT *v11; // rbx
  Microsoft::Diagnostics::UtcApiManager *v12; // rcx
  int TranscriptStats; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // ebx
  const char *v17; // r9
  __int64 result; // rax
  _BYTE v19[16]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v11);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v19, 0x493E0u, 0, v11);
    TranscriptStats = Microsoft::Diagnostics::UtcApiManager::FetchTranscriptStats(v12, a2, a3, a4, a5, a6, a7, a8);
    v16 = TranscriptStats;
    if ( TranscriptStats < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x166,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)TranscriptStats);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v19,
      v14,
      v15);
    result = v16;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x166,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v17);
  }
  return result;
}
