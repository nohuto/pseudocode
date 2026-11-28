/*
 * XREFs of UtcApi_GetTimerConfiguration @ 0x1801DB130
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180048EB8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800499A0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1800D6F04 (-GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_GetTimerConfiguration(
        __int64 a1,
        const wchar_t *a2,
        struct tagUTC_TIMER_CONFIGURATION *a3,
        int *a4)
{
  _CONTEXT *v7; // rbx
  int TimerConfiguration; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  _BYTE v14[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v7);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v14, 0x493E0u, 0, v7);
    TimerConfiguration = Microsoft::Diagnostics::UtcApiManager::GetTimerConfiguration(
                           *(&xmmword_1803812F0 + 1),
                           a2,
                           a3,
                           a4);
    v11 = TimerConfiguration;
    if ( TimerConfiguration < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)TimerConfiguration);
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
                           (void *)0xBE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v12);
  }
  return result;
}
