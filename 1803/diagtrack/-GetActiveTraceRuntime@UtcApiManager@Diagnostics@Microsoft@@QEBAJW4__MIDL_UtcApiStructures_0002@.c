/*
 * XREFs of ?GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800BC938
 * Callers:
 *     UtcApi_GetActiveTraceRuntime @ 0x18017D6E0 (UtcApi_GetActiveTraceRuntime.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_640dae1984804fbb1e203f9ae828b5b3_::operator() @ 0x1800B7854 (_lambda_640dae1984804fbb1e203f9ae828b5b3_--operator().c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800C2818 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800C2A60 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18013C470 (-GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18013C528 (-GetTraceUtcRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18013C814 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18013C8D4 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveTraceRuntime(
        __int64 a1,
        unsigned int a2,
        GUID *a3,
        GUID *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  const GUID *v13; // r9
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
  __int64 v24; // rdx
  __int64 v25; // rcx
  const GUID *v26; // r8
  const GUID *v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  const GUID *v30; // r8
  unsigned __int64 TraceSessionRuntimeFiletime; // rax
  _BYTE v32[5]; // [rsp+30h] [rbp-88h] BYREF
  char v33; // [rsp+35h] [rbp-83h]
  _Mtx_t v34; // [rsp+38h] [rbp-80h] BYREF
  char v35; // [rsp+40h] [rbp-78h]
  _QWORD v36[2]; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v37[2]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v37[1] = -2LL;
  try
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F39A, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v33 = 1;
    v37[0] = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v34, a1, v37);
    if ( !v35 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4BA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      if ( v35 )
        std::recursive_timed_mutex::unlock(v34);
      lambda_640dae1984804fbb1e203f9ae828b5b3_::operator()(v10, v9, v11, v12);
      return 2277838891LL;
    }
    if ( !a3 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v35 )
        std::recursive_timed_mutex::unlock(v34);
LABEL_37:
      lambda_640dae1984804fbb1e203f9ae828b5b3_::operator()(v16, v15, v17, v18);
      return 2147942487LL;
    }
    if ( !a4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v35 )
        std::recursive_timed_mutex::unlock(v34);
      goto LABEL_37;
    }
    if ( a2 > 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4CB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v35 )
        std::recursive_timed_mutex::unlock(v34);
      goto LABEL_37;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6838 + 1, 0LL, 0LL) )
    {
      LOBYTE(v8) = a2;
      Microsoft::Diagnostics::TraceSlotType::_from_integral(v32, v8);
      v36[0] = *((_QWORD *)*(&xmmword_1802D6838 + 1) + v32[0] + 2);
      v36[1] = (char *)*(&xmmword_1802D6838 + 1) + 192;
      if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v36) )
      {
        *(_QWORD *)&a3->Data1 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetTraceUtcRuntimeFiletime((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v36);
        if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v36) )
          TraceSessionRuntimeFiletime = 0LL;
        else
          TraceSessionRuntimeFiletime = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetTraceSessionRuntimeFiletime((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v36);
        *(_QWORD *)&a4->Data1 = TraceSessionRuntimeFiletime;
        if ( v35 )
          std::recursive_timed_mutex::unlock(v34);
        if ( v33 )
          lambda_640dae1984804fbb1e203f9ae828b5b3_::operator()(v29, v28, v30, v13);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4DA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x87C5100DLL);
        if ( v35 )
          std::recursive_timed_mutex::unlock(v34);
        lambda_640dae1984804fbb1e203f9ae828b5b3_::operator()(v25, v24, v26, v27);
        result = 2277838861LL;
      }
    }
    else
    {
      v21 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1233LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      if ( v35 )
        std::recursive_timed_mutex::unlock(v34);
      lambda_640dae1984804fbb1e203f9ae828b5b3_::operator()(v20, v19, v22, v23);
      result = v21;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4EB,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           (const char *)v13);
  }
  return result;
}
