/*
 * XREFs of ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800DD780
 * Callers:
 *     UtcApi_GetKnownTraceList @ 0x1801DAB10 (UtcApi_GetKnownTraceList.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DF4C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800D0C88 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator() @ 0x1800D3E2C (_lambda_f23b1dd2873eb03b6ec0e23081a91657_--operator().c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800E4E54 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800E52BC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18018E318 (-GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        _DWORD *a4)
{
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  __int64 v12; // rdx
  const char *v13; // r9
  __int64 result; // rax
  unsigned int v15; // edi
  unsigned __int64 v16; // rax
  _QWORD *v17; // rdi
  _QWORD *v18; // r14
  std::_Ref_count_base *v19; // rcx
  void *v20; // rax
  _QWORD *v21; // rdi
  _QWORD *v22; // rsi
  std::_Ref_count_base *v23; // rcx
  unsigned int v24; // r9d
  __int128 v25; // rdi
  __int64 v26; // r8
  std::_Ref_count_base *v27; // rcx
  _BYTE v28[8]; // [rsp+30h] [rbp-A8h] BYREF
  _Mtx_t v29; // [rsp+38h] [rbp-A0h] BYREF
  char v30; // [rsp+40h] [rbp-98h]
  __int128 v31; // [rsp+48h] [rbp-90h] BYREF
  __int64 v32; // [rsp+58h] [rbp-80h]
  char v33; // [rsp+61h] [rbp-77h]
  __int64 v34; // [rsp+68h] [rbp-70h] BYREF
  _QWORD v35[3]; // [rsp+70h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+88h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v35[2] = -2LL;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v9, &unk_1802DEAD3, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v33 = 1;
  v34 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v29, a1 + 8, &v34);
    if ( !v30 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      if ( v30 )
        std::recursive_timed_mutex::unlock(v29);
      lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator()();
      return 2277838891LL;
    }
    if ( a3 && a4 )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863A0, 0LL, 0LL) )
      {
        v15 = wil::details::in1diag3::Return_Win32(
                retaddr,
                1792LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x15);
        if ( v30 )
          std::recursive_timed_mutex::unlock(v29);
        lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator()();
        return v15;
      }
      if ( a2 <= 2 )
      {
        LOBYTE(v12) = a2;
        Microsoft::Diagnostics::TraceSlotType::_from_integral(v28, v12);
        v35[0] = *((_QWORD *)xmmword_1803863A0 + v28[0] + 2);
        v35[1] = (char *)xmmword_1803863A0 + 272;
        Microsoft::Diagnostics::TraceSlotSafeWrapper::GetReadOnlyTraceInfo(v35, &v31);
        v16 = (__int64)(*((_QWORD *)&v31 + 1) - v31) >> 4;
        if ( v16 <= 0xFFFFFFFF )
        {
          *a4 = v16;
          v20 = operator new[](48LL * (unsigned int)v16, (const struct std::nothrow_t *)&std::nothrow);
          *a3 = v20;
          if ( v20 )
          {
            v24 = 0;
            v25 = v31;
            if ( (_QWORD)v31 != *((_QWORD *)&v31 + 1) )
            {
              do
              {
                v26 = 6LL * v24;
                *(_QWORD *)(*a3 + 8 * v26 + 16) = *(_QWORD *)(*(_QWORD *)v25 + 24LL);
                *(_OWORD *)(*a3 + 8 * v26) = *(_OWORD *)(*(_QWORD *)v25 + 36LL);
                *(_QWORD *)(*a3 + 8 * v26 + 32) = *(_QWORD *)(*(_QWORD *)v25 + 8LL);
                *(_DWORD *)(*a3 + 8 * v26 + 28) = *(unsigned __int8 *)(*(_QWORD *)v25 + 1LL);
                *(_DWORD *)(*a3 + 8 * v26 + 24) = **(unsigned __int8 **)v25;
                *(_DWORD *)(*a3 + 8 * v26 + 40) = *(unsigned __int8 *)(*(_QWORD *)v25 + 6LL);
                ++v24;
                *(_QWORD *)&v25 = v25 + 16;
              }
              while ( (_QWORD)v25 != *((_QWORD *)&v25 + 1) );
              v25 = v31;
            }
            if ( (_QWORD)v25 )
            {
              if ( (_QWORD)v25 != *((_QWORD *)&v25 + 1) )
              {
                do
                {
                  v27 = *(std::_Ref_count_base **)(v25 + 8);
                  if ( v27 )
                    std::_Ref_count_base::_Decref(v27);
                  *(_QWORD *)&v25 = v25 + 16;
                }
                while ( (_QWORD)v25 != *((_QWORD *)&v25 + 1) );
                *(_QWORD *)&v25 = v31;
              }
              std::_Deallocate<16,0>((void *)v25, (v32 - v25) & 0xFFFFFFFFFFFFFFF0uLL);
              v31 = 0LL;
              v32 = 0LL;
            }
            if ( v30 )
              std::recursive_timed_mutex::unlock(v29);
            lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator()();
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x71D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            v21 = (_QWORD *)v31;
            if ( (_QWORD)v31 )
            {
              v22 = (_QWORD *)*((_QWORD *)&v31 + 1);
              if ( (_QWORD)v31 != *((_QWORD *)&v31 + 1) )
              {
                do
                {
                  v23 = (std::_Ref_count_base *)v21[1];
                  if ( v23 )
                    std::_Ref_count_base::_Decref(v23);
                  v21 += 2;
                }
                while ( v21 != v22 );
                v21 = (_QWORD *)v31;
              }
              std::_Deallocate<16,0>(v21, (v32 - (_QWORD)v21) & 0xFFFFFFFFFFFFFFF0uLL);
              v31 = 0LL;
              v32 = 0LL;
            }
            if ( v30 )
              std::recursive_timed_mutex::unlock(v29);
            lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator()();
            return 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x713,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          v17 = (_QWORD *)v31;
          if ( (_QWORD)v31 )
          {
            v18 = (_QWORD *)*((_QWORD *)&v31 + 1);
            if ( (_QWORD)v31 != *((_QWORD *)&v31 + 1) )
            {
              do
              {
                v19 = (std::_Ref_count_base *)v17[1];
                if ( v19 )
                  std::_Ref_count_base::_Decref(v19);
                v17 += 2;
              }
              while ( v17 != v18 );
              v17 = (_QWORD *)v31;
            }
            std::_Deallocate<16,0>(v17, (v32 - (_QWORD)v17) & 0xFFFFFFFFFFFFFFF0uLL);
            v31 = 0LL;
            v32 = 0LL;
          }
          if ( v30 )
            std::recursive_timed_mutex::unlock(v29);
          lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator()();
          return 2147942487LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x706,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v30 )
        std::recursive_timed_mutex::unlock(v29);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6FA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v30 )
        std::recursive_timed_mutex::unlock(v29);
    }
    lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator()();
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x731,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v13);
  }
  return result;
}
