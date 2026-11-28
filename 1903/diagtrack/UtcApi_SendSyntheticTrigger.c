/*
 * XREFs of UtcApi_SendSyntheticTrigger @ 0x1801DBAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180048EB8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800499A0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1800D906C (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_SendSyntheticTrigger(
        __int64 a1,
        const wchar_t *a2,
        const wchar_t *const *a3,
        const wchar_t *const *a4,
        unsigned int a5,
        char a6,
        unsigned int a7)
{
  _CONTEXT *v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  _BYTE v17[16]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v10);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v17, 0x493E0u, 0, v10);
    v11 = Microsoft::Diagnostics::UtcApiManager::SendSyntheticTrigger(*(&xmmword_1803812F0 + 1), a2, a3, a4, a5, a6, a7);
    v14 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v11);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v17,
      v12,
      v13);
    result = v14;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v15);
  }
  return result;
}
