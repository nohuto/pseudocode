/*
 * XREFs of ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800E36E8
 * Callers:
 *     UtcApi_GetKnownTraceList @ 0x1801D2950 (UtcApi_GetKnownTraceList.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DBDC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18006BBC0 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800DA988 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     wil::details::ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___::_ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___ @ 0x1800DBF14 (wil--details--ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___--_ScopeExitFn__lambda_e66c.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800DC090 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800EA334 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180187B30 (-GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        _DWORD *a4)
{
  BOOLEAN v8; // al
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  unsigned int v12; // ebx
  __int64 v13; // rdx
  const char *v14; // r9
  __int64 result; // rax
  unsigned int v16; // ebx
  unsigned __int64 v17; // rax
  void *v18; // rax
  unsigned __int8 **v19; // r10
  unsigned __int8 **i; // r9
  __int64 v21; // r8
  int v22; // [rsp+30h] [rbp-A8h] BYREF
  char v23[4]; // [rsp+34h] [rbp-A4h] BYREF
  _BYTE v24[16]; // [rsp+38h] [rbp-A0h] BYREF
  unsigned __int8 **v25; // [rsp+48h] [rbp-90h] BYREF
  unsigned __int8 **v26; // [rsp+50h] [rbp-88h]
  __int64 v27; // [rsp+60h] [rbp-78h] BYREF
  _QWORD v28[3]; // [rsp+68h] [rbp-70h] BYREF
  char pData[32]; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v28[2] = -2LL;
  if ( hProvider <= 4u )
  {
    v12 = 0;
  }
  else
  {
    v8 = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL);
    v12 = 0;
    if ( v8 )
      TlgWrite(v9, &unk_1802B07D0, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  BYTE1(v22) = 1;
  v27 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)v24, a1, &v27);
    if ( v24[8] )
    {
      if ( a3 && a4 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FA0, 0LL, 0LL) )
        {
          if ( a2 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x535,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
            wil::details::ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___::_ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___((__int64)&v22);
            result = 2147942487LL;
          }
          else
          {
            LOBYTE(v13) = a2;
            Microsoft::Diagnostics::TraceSlotType::_from_integral(v23, v13);
            v28[0] = *((_QWORD *)xmmword_180344FA0 + (unsigned __int8)v23[0] + 2);
            v28[1] = (char *)xmmword_180344FA0 + 272;
            Microsoft::Diagnostics::TraceSlotSafeWrapper::GetReadOnlyTraceInfo(v28, &v25);
            v17 = ((char *)v26 - (char *)v25) >> 4;
            if ( v17 <= 0xFFFFFFFF )
            {
              *a4 = v17;
              v18 = operator new[](48LL * (unsigned int)v17, (const struct std::nothrow_t *)&std::nothrow);
              *a3 = v18;
              if ( v18 )
              {
                v19 = v26;
                for ( i = v25; i != v19; i += 2 )
                {
                  v21 = 6LL * v12;
                  *(_QWORD *)(*a3 + 8 * v21 + 16) = *((_QWORD *)*i + 3);
                  *(_OWORD *)(*a3 + 8 * v21) = *(_OWORD *)(*i + 36);
                  *(_QWORD *)(*a3 + 8 * v21 + 32) = *((_QWORD *)*i + 1);
                  *(_DWORD *)(*a3 + 8 * v21 + 28) = (*i)[1];
                  *(_DWORD *)(*a3 + 8 * v21 + 24) = **i;
                  *(_DWORD *)(*a3 + 8 * v21 + 40) = (*i)[4];
                  ++v12;
                }
                std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v25);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
                wil::details::ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___::_ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___((__int64)&v22);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x54C,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x8007000ELL);
                std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v25);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
                wil::details::ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___::_ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___((__int64)&v22);
                result = 2147942414LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x542,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x80070057LL);
              std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v25);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
              wil::details::ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___::_ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___((__int64)&v22);
              result = 2147942487LL;
            }
          }
        }
        else
        {
          v16 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  1327LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
          wil::details::ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___::_ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___((__int64)&v22);
          result = v16;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x529,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
        wil::details::ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___::_ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___((__int64)&v22);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x523,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
      wil::details::ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___::_ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___((__int64)&v22);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x560,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v14);
  }
  return result;
}
