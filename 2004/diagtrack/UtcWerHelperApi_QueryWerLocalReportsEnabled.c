/*
 * XREFs of UtcWerHelperApi_QueryWerLocalReportsEnabled @ 0x18023AA40
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A51A8 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800A52B8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryWERLocalReportsEnabled@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEA_W@Z @ 0x1801CC7E0 (-QueryWERLocalReportsEnabled@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEA_W@Z.c)
 */

__int64 UtcWerHelperApi_QueryWerLocalReportsEnabled()
{
  _CONTEXT *v0; // rbx
  wchar_t **v1; // rdx
  Microsoft::Diagnostics::UtcApiManager *v2; // rcx
  int WERLocalReportsEnabled; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v0);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v9, 0x493E0u, 0, v0);
    WERLocalReportsEnabled = Microsoft::Diagnostics::UtcApiManager::QueryWERLocalReportsEnabled(v2, v1);
    v6 = WERLocalReportsEnabled;
    if ( WERLocalReportsEnabled < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        558LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)WERLocalReportsEnabled);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v9,
      v4,
      v5);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x22E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v7);
  }
  return result;
}
