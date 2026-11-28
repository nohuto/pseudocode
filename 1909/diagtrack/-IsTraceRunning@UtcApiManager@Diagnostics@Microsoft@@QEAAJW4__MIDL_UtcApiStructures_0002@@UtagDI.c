/*
 * XREFs of ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1800DF248
 * Callers:
 *     UtcApi_IsTraceRunning @ 0x1801DB390 (UtcApi_IsTraceRunning.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800633D0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800D0C88 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_9c5daffc7102b04c1fa94615ea69fd28_::operator() @ 0x1800D3E94 (_lambda_9c5daffc7102b04c1fa94615ea69fd28_--operator().c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800E4E54 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800E52BC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18018E198 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18018E26C (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018E870 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018E938 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsTraceRunning(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int *a4)
{
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  __int64 v12; // rdx
  const char *v13; // r9
  __int64 result; // rax
  unsigned int v15; // ebx
  int v16; // esi
  BOOL IsSlotThrottled; // ebx
  const struct _GUID *OwnerScenarioId; // rax
  _BYTE v19[8]; // [rsp+30h] [rbp-98h] BYREF
  _Mtx_t v20; // [rsp+38h] [rbp-90h] BYREF
  char v21; // [rsp+40h] [rbp-88h]
  _QWORD v22[2]; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v23[2]; // [rsp+58h] [rbp-70h] BYREF
  struct _GUID v24; // [rsp+68h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v23[1] = -2LL;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v9, &unk_1802DEBC0, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v19[5] = 1;
  v23[0] = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v20, a1 + 8, v23);
    if ( !v21 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x643,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      if ( v21 )
        std::recursive_timed_mutex::unlock(v20);
      lambda_9c5daffc7102b04c1fa94615ea69fd28_::operator()();
      return 2277838891LL;
    }
    if ( !a4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x649,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v21 )
        std::recursive_timed_mutex::unlock(v20);
LABEL_12:
      lambda_9c5daffc7102b04c1fa94615ea69fd28_::operator()();
      return 2147942487LL;
    }
    if ( a2 > 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v21 )
        std::recursive_timed_mutex::unlock(v20);
      goto LABEL_12;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863A0, 0LL, 0LL) )
    {
      LOBYTE(v12) = a2;
      Microsoft::Diagnostics::TraceSlotType::_from_integral(v19, v12);
      v22[0] = *((_QWORD *)xmmword_1803863A0 + v19[0] + 2);
      v22[1] = (char *)xmmword_1803863A0 + 272;
      v16 = 0;
      if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v22) )
      {
        IsSlotThrottled = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v22);
        OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                            (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v22,
                            &v24);
        v16 = IsSlotThrottled | 2;
        if ( !InlineIsEqualGUID(OwnerScenarioId, (const struct _GUID *)a3) )
          v16 = IsSlotThrottled;
        if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v22) == *(_QWORD *)(a3 + 16) )
          v16 |= 4u;
      }
      *a4 = v16;
      if ( v21 )
        std::recursive_timed_mutex::unlock(v20);
      lambda_9c5daffc7102b04c1fa94615ea69fd28_::operator()();
      result = 0LL;
    }
    else
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1621LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      if ( v21 )
        std::recursive_timed_mutex::unlock(v20);
      lambda_9c5daffc7102b04c1fa94615ea69fd28_::operator()();
      result = v15;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x677,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v13);
  }
  return result;
}
