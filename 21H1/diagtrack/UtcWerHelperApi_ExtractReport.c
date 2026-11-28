/*
 * XREFs of UtcWerHelperApi_ExtractReport @ 0x18023BCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BC884 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800BC994 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEB_W1@Z @ 0x1801C647C (-ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEB_W1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcWerHelperApi_ExtractReport(void *a1, REPORT_STORE_TYPES a2, wchar_t *a3, wchar_t *a4)
{
  _CONTEXT *v8; // rbx
  int Report; // eax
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
    Report = Microsoft::Diagnostics::UtcApiManager::ExtractReport(xmmword_1803808A0, a1, a2, a3, a4);
    v12 = Report;
    if ( Report < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x248,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)Report);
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
                           (void *)0x248,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v13);
  }
  return result;
}
