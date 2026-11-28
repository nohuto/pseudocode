/*
 * XREFs of _lambda_47c6002160a28cddba64730bc649571f_::operator() @ 0x18001F65C
 * Callers:
 *     ?UnregisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_W@Z @ 0x1800E98FC (-UnregisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_W@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800431D0 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800DA988 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800DC090 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800DCF80 (-CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CheckRpcCallerPpl@UtcApiManager@Diagnostics@Microsoft@@AEBAJQEAXAEA_N@Z @ 0x1800DD064 (-CheckRpcCallerPpl@UtcApiManager@Diagnostics@Microsoft@@AEBAJQEAXAEA_N@Z.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D5228 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_47c6002160a28cddba64730bc649571f_::operator()(__int64 a1)
{
  const char *v2; // r9
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rax
  int v7; // eax
  Microsoft::Diagnostics::UtcApiManager *v8; // rcx
  unsigned int v9; // esi
  int v10; // eax
  unsigned int v11; // esi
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
        (void *)0xA6F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v20);
      return 2277838891LL;
    }
    v4 = **(_QWORD **)(a1 + 8);
    if ( !v4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA74,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v20);
      return 2147942487LL;
    }
    v21 = *(_OWORD *)&off_180267740;
    *(_QWORD *)&v19 = v4;
    v5 = -1LL;
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(v4 + 2 * v6) );
    *((_QWORD *)&v19 + 1) = v6;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v19, &v21) )
      goto LABEL_19;
    v7 = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerIsAdmin(*(Microsoft::Diagnostics::UtcApiManager **)a1);
    v9 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA7A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v7);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v20);
      return v9;
    }
    v17 = 0;
    v10 = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerPpl(v8, **(void *const **)(a1 + 16), &v17);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA81,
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
      v15 = Microsoft::Diagnostics::TenantManager::UnregisterTenant(*(&xmmword_180345010 + 1), &v21);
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
          (void *)0xA93,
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
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B01E5, v12, v13, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA8F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070005LL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v20);
      result = 2147942405LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA96,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v2);
  }
  return result;
}
