/*
 * XREFs of UtcApi_QueryDiagnosticCollectionState @ 0x18023A0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180055A78 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180055B88 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@PEAK@Z @ 0x1801CB8DC (-QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGNOSTIC_C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_QueryDiagnosticCollectionState(
        __int64 a1,
        struct tagDIAGNOSTIC_COLLECTION_STATE **a2,
        unsigned int *a3)
{
  _CONTEXT *v5; // rbx
  Microsoft::Diagnostics::UtcApiManager *v6; // rcx
  __int64 v7; // r9
  int DiagnosticCollectionState; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  _BYTE v14[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v5);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v14, 0x493E0u, 0, v5);
    DiagnosticCollectionState = Microsoft::Diagnostics::UtcApiManager::QueryDiagnosticCollectionState(v6, a2, a3, v7);
    v11 = DiagnosticCollectionState;
    if ( DiagnosticCollectionState < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x236,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)DiagnosticCollectionState);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v14,
      v9,
      v10);
    result = v11;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x236,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v12);
  }
  return result;
}
