/*
 * XREFs of UtcApi_IsEscalationRunningEx @ 0x1801DB180
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x1800DE87C (-IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATIO.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_IsEscalationRunningEx(__int64 a1, __int128 *a2, const GUID *a3, struct _GUID *a4)
{
  _CONTEXT *v7; // rbx
  int IsEscalationRunning; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  __int128 v14; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v15[24]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v7);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v15, 0x493E0u, 0, v7);
    v14 = *a2;
    IsEscalationRunning = Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning(
                            (__int64)*(&xmmword_180386400 + 1),
                            (struct _Mtx_internal_imp_t *)&v14,
                            a3,
                            a4);
    v11 = IsEscalationRunning;
    if ( IsEscalationRunning < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)IsEscalationRunning);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v15,
      v9,
      v10);
    result = v11;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x50,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v12);
  }
  return result;
}
