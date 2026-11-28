/*
 * XREFs of _lambda_4190784af92a0efca56fe7f2c59d2de3_::operator() @ 0x180018DA4
 * Callers:
 *     ?RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WKK@Z @ 0x1800D8CC0 (-RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WKK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800393BC (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800C9768 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800CBFA0 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1801D8524 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?CheckRpcCallerPpl@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_N@Z @ 0x1801D8610 (-CheckRpcCallerPpl@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_N@Z.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1801DE0C0 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4190784af92a0efca56fe7f2c59d2de3_::operator()(__int64 a1)
{
  const char *v2; // r9
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // rax
  int v7; // eax
  Microsoft::Diagnostics::ApiServer *v8; // rcx
  unsigned int v9; // edi
  int v10; // eax
  unsigned int v11; // edi
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  bool v17; // [rsp+30h] [rbp-B8h] BYREF
  bool IsProcessPpl; // [rsp+31h] [rbp-B7h] BYREF
  __int128 v19; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v20[16]; // [rsp+50h] [rbp-98h] BYREF
  __int128 v21; // [rsp+60h] [rbp-88h] BYREF
  __int64 v22; // [rsp+70h] [rbp-78h]
  _BYTE pData[32]; // [rsp+80h] [rbp-68h] BYREF
  _BYTE v24[16]; // [rsp+A0h] [rbp-48h] BYREF
  bool *v25; // [rsp+B0h] [rbp-38h]
  __int64 v26; // [rsp+B8h] [rbp-30h]
  bool *p_IsProcessPpl; // [rsp+C0h] [rbp-28h]
  __int64 v28; // [rsp+C8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v22 = -2LL;
  *(_QWORD *)&v19 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>();
    if ( !v20[8] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v20);
      return 2277838891LL;
    }
    v4 = **(_QWORD **)(a1 + 8);
    if ( v4 && (unsigned int)(**(_DWORD **)(a1 + 16) - 1) <= 0x63FFFFF )
    {
      v21 = *(_OWORD *)&off_180292BE8;
      *(_QWORD *)&v19 = v4;
      v5 = -1LL;
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)(v4 + 2 * v6) );
      *((_QWORD *)&v19 + 1) = v6;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v19, &v21) )
        goto LABEL_19;
      v7 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(*(PSID **)a1);
      v9 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBDE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v7);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v20);
        return v9;
      }
      v17 = 0;
      v10 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerPpl(v8, **(void *const **)(a1 + 24), &v17);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBE5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v10);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v20);
        return v11;
      }
      IsProcessPpl = Microsoft::Diagnostics::Utils::Os::IsProcessPpl();
      if ( !IsProcessPpl || v17 )
      {
LABEL_19:
        v14 = **(_QWORD **)(a1 + 8);
        *(_QWORD *)&v19 = v14;
        do
          ++v5;
        while ( *(_WORD *)(v14 + 2 * v5) );
        *((_QWORD *)&v19 + 1) = v5;
        v21 = v19;
        v15 = Microsoft::Diagnostics::TenantManager::RegisterTenant(
                *(&xmmword_180381300 + 1),
                &v21,
                **(unsigned int **)(a1 + 16),
                **(unsigned int **)(a1 + 32));
        v16 = v15;
        if ( v15 >= 0 )
        {
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v20);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBF8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v20);
          result = v16;
        }
      }
      else
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, **(LPCWSTR **)(a1 + 8));
          v25 = &v17;
          v26 = 1LL;
          p_IsProcessPpl = &IsProcessPpl;
          v28 = 1LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D7935, v12, v13, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBF4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070005LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v20);
        result = 2147942405LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v20);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBFB,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v2);
  }
  return result;
}
