/*
 * XREFs of UtcTenantApi_UnregisterTelemetryTenant @ 0x1801DCF20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_29a16385ea173769c33283b6d6958147_::operator() @ 0x1800187C4 (_lambda_29a16385ea173769c33283b6d6958147_--operator().c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180048EB8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800499A0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     McTemplateU0zzq @ 0x1800DDED4 (McTemplateU0zzq.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcTenantApi_UnregisterTelemetryTenant(__int64 a1, const wchar_t *a2)
{
  _CONTEXT *v4; // rbx
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 result; // rax
  _BYTE v10[16]; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v11[4]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  const wchar_t *v13; // [rsp+80h] [rbp+18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v4 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v4);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v10, 0x493E0u, 0, v4);
    v13 = a2;
    v14 = a1;
    v11[0] = *(&xmmword_1803812F0 + 1);
    v11[1] = &v13;
    v11[2] = &v14;
    v6 = lambda_29a16385ea173769c33283b6d6958147_::operator()((__int64)v11);
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
      McTemplateU0zzq(
        (__int64)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
        v5,
        (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18038139E],
        v13,
        v6);
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x109,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v10,
      v5,
      v7);
    result = (unsigned int)v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x109,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v8);
  }
  return result;
}
