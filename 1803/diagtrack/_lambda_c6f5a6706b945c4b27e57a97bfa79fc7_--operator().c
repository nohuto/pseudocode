/*
 * XREFs of _lambda_c6f5a6706b945c4b27e57a97bfa79fc7_::operator() @ 0x180010848
 * Callers:
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x18017ED90 (UtcTenantApi_UnregisterTelemetryTenant.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180036228 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800B71C0 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800B7EE8 (-CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CheckRpcCallerPpl@UtcApiManager@Diagnostics@Microsoft@@AEBAJQEAXAEA_N@Z @ 0x1800B7FC4 (-CheckRpcCallerPpl@UtcApiManager@Diagnostics@Microsoft@@AEBAJQEAXAEA_N@Z.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x18017FCD4 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_c6f5a6706b945c4b27e57a97bfa79fc7_::operator()(__int64 a1)
{
  const char *v2; // r9
  __int64 result; // rax
  __int64 v4; // rcx
  int v5; // eax
  Microsoft::Diagnostics::UtcApiManager *v6; // rcx
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // edi
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  bool v14; // [rsp+30h] [rbp-98h] BYREF
  bool IsProcessPpl; // [rsp+31h] [rbp-97h] BYREF
  _BYTE v16[16]; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v17[3]; // [rsp+48h] [rbp-80h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v19[16]; // [rsp+80h] [rbp-48h] BYREF
  bool *v20; // [rsp+90h] [rbp-38h]
  int v21; // [rsp+98h] [rbp-30h]
  int v22; // [rsp+9Ch] [rbp-2Ch]
  bool *p_IsProcessPpl; // [rsp+A0h] [rbp-28h]
  int v24; // [rsp+A8h] [rbp-20h]
  int v25; // [rsp+ACh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v17[1] = -2LL;
  try
  {
    v17[0] = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      v16,
      *(_QWORD *)a1 + 160LL,
      v17);
    if ( !v16[8] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA01,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v16);
      return 2277838891LL;
    }
    v4 = **(_QWORD **)(a1 + 8);
    if ( !v4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA06,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v16);
      return 2147942487LL;
    }
    if ( (unsigned int)_o__wcsicmp(v4, L"P-WDATP") )
      goto LABEL_18;
    v5 = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerIsAdmin(*(Microsoft::Diagnostics::UtcApiManager **)a1);
    v7 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA0C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v5);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v16);
      return v7;
    }
    v14 = 0;
    v8 = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerPpl(v6, **(void *const **)(a1 + 16), &v14);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA13,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v8);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v16);
      return v9;
    }
    IsProcessPpl = Microsoft::Diagnostics::Utils::Os::IsProcessPpl();
    if ( !IsProcessPpl || v14 )
    {
LABEL_18:
      v12 = Microsoft::Diagnostics::TenantManager::UnregisterTenant(
              xmmword_1802D68B8,
              **(const unsigned __int16 ***)(a1 + 8));
      v13 = v12;
      if ( v12 >= 0 )
      {
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v16);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA25,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v12);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v16);
        result = v13;
      }
    }
    else
    {
      if ( (unsigned int)hProvider > 2
        && (qword_1802D0100 & 0x2000) != 0
        && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, **(LPCWSTR **)(a1 + 8));
        v20 = &v14;
        v21 = 1;
        v22 = 0;
        p_IsProcessPpl = &IsProcessPpl;
        v24 = 1;
        v25 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022ED4D, v10, v11, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA21,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070005LL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v16);
      result = 2147942405LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA28,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v2);
  }
  return result;
}
