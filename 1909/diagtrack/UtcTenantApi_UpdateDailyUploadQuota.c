/*
 * XREFs of UtcTenantApi_UpdateDailyUploadQuota @ 0x1801DCEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_34508d67462781e3bec75aed01a1c278_::operator() @ 0x18001E944 (_lambda_34508d67462781e3bec75aed01a1c278_--operator().c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     McTemplateU0zzqq @ 0x1800E5498 (McTemplateU0zzqq.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcTenantApi_UpdateDailyUploadQuota(__int64 a1, const wchar_t *a2, int a3)
{
  _CONTEXT *v5; // rbx
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 result; // rax
  const wchar_t *v11[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v13[4]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v15; // [rsp+98h] [rbp+20h] BYREF

  v11[1] = (const wchar_t *)-2LL;
  v5 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v5);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v12, 0x493E0u, 0, v5);
    v15 = a3;
    v11[0] = a2;
    v13[0] = *(&xmmword_180386400 + 1);
    v13[1] = v11;
    v13[2] = &v15;
    v7 = lambda_34508d67462781e3bec75aed01a1c278_::operator()((__int64)v13);
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
      McTemplateU0zzqq(
        (__int64)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
        v6,
        (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_1803864AE],
        v11[0],
        v15,
        v7);
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x111,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v7);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v12,
      v6,
      v8);
    result = (unsigned int)v7;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x111,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v9);
  }
  return result;
}
