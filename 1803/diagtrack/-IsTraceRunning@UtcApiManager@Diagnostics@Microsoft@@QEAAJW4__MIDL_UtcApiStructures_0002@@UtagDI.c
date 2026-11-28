/*
 * XREFs of ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1800BEAAC
 * Callers:
 *     UtcApi_IsTraceRunning @ 0x18017DD70 (UtcApi_IsTraceRunning.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180087C14 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator() @ 0x1800B7A4C (_lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_--operator().c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800C2818 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800C2A60 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013C220 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18013C2EC (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18013C814 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18013C8D4 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsTraceRunning(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        GUID *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  const char *v13; // r9
  __int64 result; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // ebx
  const GUID *v22; // r8
  const GUID *v23; // r9
  int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rcx
  const GUID *v27; // r8
  const GUID *v28; // r9
  BOOL IsSlotThrottled; // ebx
  const struct _GUID *OwnerScenarioId; // rax
  _BYTE v31[8]; // [rsp+30h] [rbp-98h] BYREF
  _Mtx_t v32; // [rsp+38h] [rbp-90h] BYREF
  char v33; // [rsp+40h] [rbp-88h]
  _QWORD v34[2]; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v35[2]; // [rsp+58h] [rbp-70h] BYREF
  struct _GUID v36; // [rsp+68h] [rbp-60h] BYREF
  __int64 pData; // [rsp+78h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v35[1] = -2LL;
  try
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F3CD, (LPCGUID)a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    v31[5] = 1;
    v35[0] = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v32, a1, v35);
    if ( !v33 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x45F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      if ( v33 )
        std::recursive_timed_mutex::unlock(v32);
      lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator()(v10, v9, v11, v12);
      return 2277838891LL;
    }
    if ( !a4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x465,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v33 )
        std::recursive_timed_mutex::unlock(v32);
LABEL_13:
      lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator()(v16, v15, v17, v18);
      return 2147942487LL;
    }
    if ( a2 > 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x46B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v33 )
        std::recursive_timed_mutex::unlock(v32);
      goto LABEL_13;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6838 + 1, 0LL, 0LL) )
    {
      LOBYTE(v8) = a2;
      Microsoft::Diagnostics::TraceSlotType::_from_integral(v31, v8);
      v34[0] = *((_QWORD *)*(&xmmword_1802D6838 + 1) + v31[0] + 2);
      v34[1] = (char *)*(&xmmword_1802D6838 + 1) + 192;
      v24 = 0;
      if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v34) )
      {
        IsSlotThrottled = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v34);
        OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                            (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v34,
                            &v36);
        v24 = IsSlotThrottled | 2;
        if ( !InlineIsEqualGUID(OwnerScenarioId, (const struct _GUID *)a3) )
          v24 = IsSlotThrottled;
        if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v34) == *(_QWORD *)(a3 + 16) )
          v24 |= 4u;
      }
      a4->Data1 = v24;
      if ( v33 )
        std::recursive_timed_mutex::unlock(v32);
      lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator()(v26, v25, v27, v28);
      result = 0LL;
    }
    else
    {
      v21 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1137LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      if ( v33 )
        std::recursive_timed_mutex::unlock(v32);
      lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator()(v20, v19, v22, v23);
      result = v21;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x493,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v13);
  }
  return result;
}
