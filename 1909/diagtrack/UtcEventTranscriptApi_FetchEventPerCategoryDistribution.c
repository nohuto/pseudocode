/*
 * XREFs of UtcEventTranscriptApi_FetchEventPerCategoryDistribution @ 0x1801DC0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagUTC_EVENT_TAG_STATS@@PEAK@Z @ 0x1800DAA84 (-FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagUTC_EVENT.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcEventTranscriptApi_FetchEventPerCategoryDistribution(
        __int64 a1,
        struct tagUTC_EVENT_TAG_STATS **a2,
        unsigned int *a3)
{
  _CONTEXT *v5; // rbx
  Microsoft::Diagnostics::UtcApiManager *v6; // rcx
  int EventPerCategoryDistribution; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  _BYTE v13[32]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v5);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v13, 0x493E0u, 0, v5);
    EventPerCategoryDistribution = Microsoft::Diagnostics::UtcApiManager::FetchEventPerCategoryDistribution(v6, a2, a3);
    v10 = EventPerCategoryDistribution;
    if ( EventPerCategoryDistribution < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)EventPerCategoryDistribution);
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
                           (void *)0x1C5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v11);
  }
  return result;
}
