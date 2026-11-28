/*
 * XREFs of ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x1800BC5B8
 * Callers:
 *     UtcApi_GetActiveTraceInfo @ 0x18017D620 (UtcApi_GetActiveTraceInfo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator() @ 0x1800B77E0 (_lambda_be986cccfbc2577fb1f2fa96e0852e01_--operator().c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800C2818 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800C2A60 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18013C148 (-GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTr.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18013C814 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        const GUID *a4)
{
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  const char *v12; // r9
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // ebx
  const GUID *v21; // r8
  const GUID *v22; // r9
  __int64 v23; // rdx
  std::_Ref_count_base *v24; // rcx
  const GUID *v25; // r8
  const GUID *v26; // r9
  __int64 v27; // rdx
  const GUID *v28; // r8
  const GUID *v29; // r9
  unsigned __int8 *v30; // rcx
  __int64 v31; // rax
  std::_Ref_count_base *v32; // rcx
  _BYTE v33[8]; // [rsp+30h] [rbp-98h] BYREF
  _Mtx_t v34; // [rsp+38h] [rbp-90h] BYREF
  char v35; // [rsp+40h] [rbp-88h]
  char v36; // [rsp+49h] [rbp-7Fh]
  __int64 v37; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v38[2]; // [rsp+58h] [rbp-70h] BYREF
  unsigned __int8 *v39; // [rsp+68h] [rbp-60h] BYREF
  std::_Ref_count_base *v40; // [rsp+70h] [rbp-58h]
  __int64 v41; // [rsp+78h] [rbp-50h]
  __int64 pData; // [rsp+80h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v41 = -2LL;
  try
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F309, (LPCGUID)a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    v36 = 1;
    v37 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v34, a1, &v37);
    if ( !v35 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x570,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      if ( v35 )
        std::recursive_timed_mutex::unlock(v34);
      lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator()(v9, v8, v10, v11);
      return 2277838891LL;
    }
    if ( !a3 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x576,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v35 )
        std::recursive_timed_mutex::unlock(v34);
LABEL_13:
      lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator()(v15, v14, v16, v17);
      return 2147942487LL;
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6838 + 1, 0LL, 0LL) )
    {
      v20 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1404LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      if ( v35 )
        std::recursive_timed_mutex::unlock(v34);
      lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator()(v19, v18, v21, v22);
      return v20;
    }
    if ( a2 > 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x582,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v35 )
        std::recursive_timed_mutex::unlock(v34);
      goto LABEL_13;
    }
    LOBYTE(v7) = a2;
    Microsoft::Diagnostics::TraceSlotType::_from_integral(v33, v7);
    v38[0] = *((_QWORD *)*(&xmmword_1802D6838 + 1) + v33[0] + 2);
    v38[1] = (char *)*(&xmmword_1802D6838 + 1) + 192;
    if ( !Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v38) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x58B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5100DLL);
      if ( v35 )
        std::recursive_timed_mutex::unlock(v34);
LABEL_22:
      lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator()((__int64)v24, v23, v25, v26);
      return 2277838861LL;
    }
    Microsoft::Diagnostics::TraceSlotSafeWrapper::GetActiveTraceInfo(v38, &v39);
    v30 = v39;
    v31 = *((_QWORD *)v39 + 5) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v31 )
      v31 = *((_QWORD *)v39 + 6) - *(_QWORD *)GUID_NULL.Data4;
    if ( !v31 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x592,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5100DLL);
      v24 = v40;
      if ( v40 )
        std::_Ref_count_base::_Decref(v40);
      if ( v35 )
        std::recursive_timed_mutex::unlock(v34);
      goto LABEL_22;
    }
    *(_QWORD *)(a3 + 16) = *((_QWORD *)v39 + 4);
    *(_OWORD *)a3 = *(_OWORD *)(v30 + 40);
    *(_QWORD *)(a3 + 32) = *((_QWORD *)v30 + 1);
    *(_DWORD *)(a3 + 28) = v30[1];
    *(_DWORD *)(a3 + 24) = *v30;
    *(_DWORD *)(a3 + 40) = v30[4];
    v32 = v40;
    if ( v40 )
      std::_Ref_count_base::_Decref(v40);
    if ( v35 )
      std::recursive_timed_mutex::unlock(v34);
    lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator()((__int64)v32, v27, v28, v29);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x59F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v12);
  }
  return result;
}
