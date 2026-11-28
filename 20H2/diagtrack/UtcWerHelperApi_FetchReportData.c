/*
 * XREFs of UtcWerHelperApi_FetchReportData @ 0x18023BC30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180055A78 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180055B88 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x1801C5F14 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcWerHelperApi_FetchReportData(
        void *a1,
        REPORT_STORE_TYPES a2,
        struct tagDIAGNOSTIC_REPORT_DATA **a3,
        unsigned int *a4)
{
  _CONTEXT *v8; // rbx
  int ReportData; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  _BYTE v15[32]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v8);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v15, 0x493E0u, 0, v8);
    ReportData = Microsoft::Diagnostics::UtcApiManager::FetchReportData(xmmword_180385A80, a1, a2, a3, a4);
    v12 = ReportData;
    if ( ReportData < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)ReportData);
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
                           (void *)0x23F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v13);
  }
  return result;
}
