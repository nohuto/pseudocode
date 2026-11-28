/*
 * XREFs of UtcApi_IsTraceRunning @ 0x1801DB390
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1800DF248 (-IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_IsTraceRunning(__int64 a1, unsigned int a2, _OWORD *a3, int *a4)
{
  _CONTEXT *v7; // rbx
  int IsTraceRunning; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  _BYTE v14[16]; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v15[3]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v7 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v7);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v14, 0x493E0u, 0, v7);
    v15[0] = *a3;
    v15[1] = a3[1];
    v15[2] = a3[2];
    IsTraceRunning = Microsoft::Diagnostics::UtcApiManager::IsTraceRunning(
                       (__int64)*(&xmmword_180386400 + 1),
                       a2,
                       (__int64)v15,
                       a4);
    v11 = IsTraceRunning;
    if ( IsTraceRunning < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)IsTraceRunning);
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
                           (void *)0x77,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v12);
  }
  return result;
}
