/*
 * XREFs of ?GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800E2E44
 * Callers:
 *     UtcApi_GetActiveTraceRuntime @ 0x1801D27C0 (UtcApi_GetActiveTraceRuntime.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800DA988 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_0a7ac81c0464715174d9fd00b676684b_::operator() @ 0x1800DC384 (_lambda_0a7ac81c0464715174d9fd00b676684b_--operator().c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800EA334 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800EA5F0 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180187C10 (-GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180187CD0 (-GetTraceUtcRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180187FD8 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801880A0 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveTraceRuntime(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned __int64 *a4)
{
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  __int64 v12; // rdx
  const char *v13; // r9
  __int64 result; // rax
  unsigned int v15; // edi
  unsigned __int64 TraceSessionRuntimeFiletime; // rax
  _BYTE v17[5]; // [rsp+30h] [rbp-88h] BYREF
  char v18; // [rsp+35h] [rbp-83h]
  _Mtx_t v19; // [rsp+38h] [rbp-80h] BYREF
  char v20; // [rsp+40h] [rbp-78h]
  _QWORD v21[2]; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v22[2]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v22[1] = -2LL;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v9, &unk_1802B0832, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v18 = 1;
  v22[0] = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v19, a1, v22);
    if ( !v20 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4CD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      if ( v20 )
        std::recursive_timed_mutex::unlock(v19);
      lambda_0a7ac81c0464715174d9fd00b676684b_::operator()();
      return 2277838891LL;
    }
    if ( !a3 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v20 )
        std::recursive_timed_mutex::unlock(v19);
LABEL_36:
      lambda_0a7ac81c0464715174d9fd00b676684b_::operator()();
      return 2147942487LL;
    }
    if ( !a4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v20 )
        std::recursive_timed_mutex::unlock(v19);
      goto LABEL_36;
    }
    if ( a2 > 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4DE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v20 )
        std::recursive_timed_mutex::unlock(v19);
      goto LABEL_36;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FA0, 0LL, 0LL) )
    {
      LOBYTE(v12) = a2;
      Microsoft::Diagnostics::TraceSlotType::_from_integral(v17, v12);
      v21[0] = *((_QWORD *)xmmword_180344FA0 + v17[0] + 2);
      v21[1] = (char *)xmmword_180344FA0 + 272;
      if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v21) )
      {
        *a3 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetTraceUtcRuntimeFiletime((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v21);
        if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v21) )
          TraceSessionRuntimeFiletime = 0LL;
        else
          TraceSessionRuntimeFiletime = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetTraceSessionRuntimeFiletime((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v21);
        *a4 = TraceSessionRuntimeFiletime;
        if ( v20 )
          std::recursive_timed_mutex::unlock(v19);
        if ( v18 )
          lambda_0a7ac81c0464715174d9fd00b676684b_::operator()();
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4ED,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x87C5100DLL);
        if ( v20 )
          std::recursive_timed_mutex::unlock(v19);
        lambda_0a7ac81c0464715174d9fd00b676684b_::operator()();
        result = 2277838861LL;
      }
    }
    else
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1252LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      if ( v20 )
        std::recursive_timed_mutex::unlock(v19);
      lambda_0a7ac81c0464715174d9fd00b676684b_::operator()();
      result = v15;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4FE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v13);
  }
  return result;
}
