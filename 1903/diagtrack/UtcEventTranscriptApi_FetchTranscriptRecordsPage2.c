/*
 * XREFs of UtcEventTranscriptApi_FetchTranscriptRecordsPage2 @ 0x1801DC660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180048EB8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800499A0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHJJJPEAPEAUtagUTC_TRANSCRIPT_RECORD_V2@@PEAK@Z @ 0x1800D4794 (-FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHJJJPEAPEAUtagU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcEventTranscriptApi_FetchTranscriptRecordsPage2(
        __int64 a1,
        const wchar_t *a2,
        int *a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        struct tagUTC_TRANSCRIPT_RECORD_V2 **a9,
        unsigned int *a10)
{
  _CONTEXT *v13; // rbx
  Microsoft::Diagnostics::UtcApiManager *v14; // rcx
  int TranscriptRecordsPage2; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // ebx
  const char *v19; // r9
  __int64 result; // rax
  _BYTE v21[16]; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v13);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v21, 0x493E0u, 0, v13);
    TranscriptRecordsPage2 = Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage2(
                               v14,
                               a2,
                               a3,
                               a4,
                               a5,
                               a6,
                               a7,
                               a8,
                               a9,
                               a10);
    v18 = TranscriptRecordsPage2;
    if ( TranscriptRecordsPage2 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)TranscriptRecordsPage2);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v21,
      v16,
      v17);
    result = v18;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1B7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v19);
  }
  return result;
}
