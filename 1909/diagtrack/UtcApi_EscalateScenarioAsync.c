/*
 * XREFs of UtcApi_EscalateScenarioAsync @ 0x1801D9E70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1800D7B10 (-EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_EscalateScenarioAsync(
        __int64 a1,
        __int128 *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  _CONTEXT *v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // ebx
  const char *v17; // r9
  __int64 result; // rax
  __int128 v19; // [rsp+60h] [rbp-28h] BYREF
  _BYTE v20[16]; // [rsp+70h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v12 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v12);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v20, 0x493E0u, 0, v12);
    v19 = *a2;
    v13 = Microsoft::Diagnostics::UtcApiManager::EscalateScenarioAsync(
            *((int *)&xmmword_180386400 + 2),
            &v19,
            a3,
            a4,
            a5,
            0,
            (unsigned int)(a6 != 0) + 1,
            a7,
            a8,
            a9);
    v16 = v13;
    if ( v13 >= 0 )
      v16 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x296,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v13);
    if ( v16 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v16);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v20,
      v14,
      v15);
    result = (unsigned int)v16;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v17);
  }
  return result;
}
