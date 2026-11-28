/*
 * XREFs of ?GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800D5778
 * Callers:
 *     UtcApi_GetActiveTraceRuntime @ 0x1801DA7D0 (UtcApi_GetActiveTraceRuntime.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800C9768 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_d6ba28e9bce7a25b3fc37da186026b03_::operator() @ 0x1800CCB5C (_lambda_d6ba28e9bce7a25b3fc37da186026b03_--operator().c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800DD964 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800DDDCC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18018E878 (-GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18018E938 (-GetTraceUtcRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018EC40 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018ED08 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveTraceRuntime(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        _QWORD *a4)
{
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  __int64 v12; // rdx
  const char *v13; // r9
  __int64 result; // rax
  unsigned int v15; // edi
  _BYTE v16[8]; // [rsp+30h] [rbp-98h] BYREF
  _Mtx_t v17; // [rsp+38h] [rbp-90h] BYREF
  char v18; // [rsp+40h] [rbp-88h]
  char v19; // [rsp+49h] [rbp-7Fh]
  _QWORD v20[2]; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v21[2]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v21[1] = -2LL;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v9, &unk_1802D7F4F, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v19 = 1;
  v21[0] = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v17, a1 + 8, v21);
    if ( !v18 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x69E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      if ( v18 )
        std::recursive_timed_mutex::unlock(v17);
      lambda_d6ba28e9bce7a25b3fc37da186026b03_::operator()();
      return 2277838891LL;
    }
    if ( !a3 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6A4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v18 )
        std::recursive_timed_mutex::unlock(v17);
LABEL_34:
      lambda_d6ba28e9bce7a25b3fc37da186026b03_::operator()();
      return 2147942487LL;
    }
    if ( !a4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6A9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v18 )
        std::recursive_timed_mutex::unlock(v17);
      goto LABEL_34;
    }
    if ( a2 > 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6AF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v18 )
        std::recursive_timed_mutex::unlock(v17);
      goto LABEL_34;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381290, 0LL, 0LL) )
    {
      LOBYTE(v12) = a2;
      Microsoft::Diagnostics::TraceSlotType::_from_integral(v16, v12);
      v20[0] = *((_QWORD *)xmmword_180381290 + v16[0] + 2);
      v20[1] = (char *)xmmword_180381290 + 272;
      if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v20) )
      {
        *a3 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetTraceUtcRuntimeFiletime((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v20);
        if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v20) )
          *a4 = 0LL;
        else
          *a4 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetTraceSessionRuntimeFiletime((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v20);
        if ( v18 )
          std::recursive_timed_mutex::unlock(v17);
        lambda_d6ba28e9bce7a25b3fc37da186026b03_::operator()();
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6BE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x87C5100DLL);
        if ( v18 )
          std::recursive_timed_mutex::unlock(v17);
        lambda_d6ba28e9bce7a25b3fc37da186026b03_::operator()();
        result = 2277838861LL;
      }
    }
    else
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1717LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      if ( v18 )
        std::recursive_timed_mutex::unlock(v17);
      lambda_d6ba28e9bce7a25b3fc37da186026b03_::operator()();
      result = v15;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6CF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v13);
  }
  return result;
}
