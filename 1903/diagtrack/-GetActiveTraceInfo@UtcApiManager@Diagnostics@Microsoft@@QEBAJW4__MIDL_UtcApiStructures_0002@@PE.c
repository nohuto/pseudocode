/*
 * XREFs of ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x1800D53F4
 * Callers:
 *     UtcApi_GetActiveTraceInfo @ 0x1801DA6D0 (UtcApi_GetActiveTraceInfo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800C9768 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator() @ 0x1800CC90C (_lambda_f23b1dd2873eb03b6ec0e23081a91657_--operator().c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800DD964 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800DDDCC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18018E3B0 (-GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTr.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018EC40 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo(__int64 a1, unsigned int a2, __int64 a3)
{
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int64 v10; // rdx
  const char *v11; // r9
  __int64 result; // rax
  unsigned int v13; // edi
  unsigned __int8 *v14; // rcx
  __int64 v15; // rax
  _BYTE v16[8]; // [rsp+30h] [rbp-98h] BYREF
  _Mtx_t v17; // [rsp+38h] [rbp-90h] BYREF
  char v18; // [rsp+40h] [rbp-88h]
  char v19; // [rsp+49h] [rbp-7Fh]
  __int64 v20; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v21[2]; // [rsp+58h] [rbp-70h] BYREF
  _QWORD *v22; // [rsp+68h] [rbp-60h] BYREF
  std::_Ref_count_base *v23; // [rsp+70h] [rbp-58h]
  __int64 v24; // [rsp+78h] [rbp-50h]
  _BYTE pData[32]; // [rsp+80h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v24 = -2LL;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v7, &unk_1802D7EF1, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v19 = 1;
  v20 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v17, a1 + 8, &v20);
    if ( !v18 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x754,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      if ( v18 )
        std::recursive_timed_mutex::unlock(v17);
      lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator()();
      return 2277838891LL;
    }
    if ( !a3 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x75A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v18 )
        std::recursive_timed_mutex::unlock(v17);
LABEL_12:
      lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator()();
      return 2147942487LL;
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381290, 0LL, 0LL) )
    {
      v13 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1888LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      if ( v18 )
        std::recursive_timed_mutex::unlock(v17);
      lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator()();
      return v13;
    }
    if ( a2 > 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x766,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v18 )
        std::recursive_timed_mutex::unlock(v17);
      goto LABEL_12;
    }
    LOBYTE(v10) = a2;
    Microsoft::Diagnostics::TraceSlotType::_from_integral(v16, v10);
    v21[0] = *((_QWORD *)xmmword_180381290 + v16[0] + 2);
    v21[1] = (char *)xmmword_180381290 + 272;
    if ( !Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v21) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x76F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5100DLL);
      if ( v18 )
        std::recursive_timed_mutex::unlock(v17);
LABEL_21:
      lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator()();
      return 2277838861LL;
    }
    Microsoft::Diagnostics::TraceSlotSafeWrapper::GetActiveTraceInfo(v21, &v22);
    v14 = (unsigned __int8 *)v22;
    v15 = *(_QWORD *)((char *)v22 + 36) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v15 )
      v15 = *(_QWORD *)((char *)v22 + 44) - *(_QWORD *)GUID_NULL.Data4;
    if ( !v15 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x776,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5100DLL);
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
      if ( v18 )
        std::recursive_timed_mutex::unlock(v17);
      goto LABEL_21;
    }
    *(_QWORD *)(a3 + 16) = v22[3];
    *(_OWORD *)a3 = *(_OWORD *)(v14 + 36);
    *(_QWORD *)(a3 + 32) = *((_QWORD *)v14 + 1);
    *(_DWORD *)(a3 + 28) = v14[1];
    *(_DWORD *)(a3 + 24) = *v14;
    *(_DWORD *)(a3 + 40) = v14[6];
    if ( v23 )
      std::_Ref_count_base::_Decref(v23);
    if ( v18 )
      std::recursive_timed_mutex::unlock(v17);
    lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator()();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x783,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v11);
  }
  return result;
}
