/*
 * XREFs of UtcTenantApi_UnregisterTelemetryTenant @ 0x18017ED90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_c6f5a6706b945c4b27e57a97bfa79fc7_::operator() @ 0x180010848 (_lambda_c6f5a6706b945c4b27e57a97bfa79fc7_--operator().c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x180059600 (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059C78 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     McTemplateU0zzq @ 0x1800C2B58 (McTemplateU0zzq.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcTenantApi_UnregisterTelemetryTenant(__int64 a1, const wchar_t *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  _QWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v10[5]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v12; // [rsp+80h] [rbp+18h] BYREF
  const wchar_t *v13; // [rsp+88h] [rbp+20h] BYREF

  v9[1] = -2LL;
  try
  {
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v12,
      0x493E0u);
    v13 = a2;
    v9[0] = a1;
    v10[0] = xmmword_1802D68A8;
    v10[1] = &v13;
    v10[2] = v9;
    v6 = lambda_c6f5a6706b945c4b27e57a97bfa79fc7_::operator()((__int64)v10);
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
      McTemplateU0zzq(v5, v4, Microsoft::Diagnostics::LifetimeManager::k_runtimeNames[SWORD1(qword_1802D6910)], v13, v6);
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x103,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v12);
    result = (unsigned int)v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x103,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v7);
  }
  return result;
}
