/*
 * XREFs of ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800BD168
 * Callers:
 *     UtcApi_GetKnownTraceList @ 0x18017D870 (UtcApi_GetKnownTraceList.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000D0C4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     wil::details::ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___::_ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___ @ 0x1800B70D4 (wil--details--ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___--_ScopeExitFn__lambda_be98.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800B71C0 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800C2818 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180139158 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ?GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18013C394 (-GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList(
        __int64 a1,
        unsigned int a2,
        GUID *a3,
        GUID *a4)
{
  __int64 v8; // rdx
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  unsigned int v12; // ebx
  unsigned __int64 v13; // rax
  void *v14; // rax
  unsigned __int8 **v15; // r10
  unsigned __int8 **i; // r9
  __int64 v17; // r8
  int v18; // [rsp+30h] [rbp-A8h] BYREF
  char v19[4]; // [rsp+34h] [rbp-A4h] BYREF
  _BYTE v20[16]; // [rsp+38h] [rbp-A0h] BYREF
  unsigned __int8 **v21; // [rsp+48h] [rbp-90h] BYREF
  unsigned __int8 **v22; // [rsp+50h] [rbp-88h]
  __int64 v23; // [rsp+60h] [rbp-78h] BYREF
  _QWORD v24[3]; // [rsp+68h] [rbp-70h] BYREF
  __int64 pData; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v24[2] = -2LL;
  try
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F309, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    BYTE1(v18) = 1;
    v23 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)v20, a1, &v23);
    v9 = 0;
    if ( v20[8] )
    {
      if ( a3 && a4 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6838 + 1, 0LL, 0LL) )
        {
          if ( a2 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x522,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
            wil::details::ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___::_ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___((__int64)&v18);
            result = 2147942487LL;
          }
          else
          {
            LOBYTE(v8) = a2;
            Microsoft::Diagnostics::TraceSlotType::_from_integral(v19, v8);
            v24[0] = *((_QWORD *)*(&xmmword_1802D6838 + 1) + (unsigned __int8)v19[0] + 2);
            v24[1] = (char *)*(&xmmword_1802D6838 + 1) + 192;
            Microsoft::Diagnostics::TraceSlotSafeWrapper::GetReadOnlyTraceInfo(v24, &v21);
            v13 = ((char *)v22 - (char *)v21) >> 4;
            if ( v13 <= 0xFFFFFFFF )
            {
              a4->Data1 = v13;
              v14 = operator new[](48LL * (unsigned int)v13, (const struct std::nothrow_t *)&std::nothrow);
              *(_QWORD *)&a3->Data1 = v14;
              if ( v14 )
              {
                v15 = v22;
                for ( i = v21; i != v15; i += 2 )
                {
                  v17 = 6LL * v9;
                  *(_QWORD *)(*(_QWORD *)&a3->Data1 + 8 * v17 + 16) = *((_QWORD *)*i + 4);
                  *(_OWORD *)(*(_QWORD *)&a3->Data1 + 8 * v17) = *(_OWORD *)(*i + 40);
                  *(_QWORD *)(*(_QWORD *)&a3->Data1 + 8 * v17 + 32) = *((_QWORD *)*i + 1);
                  *(_DWORD *)(*(_QWORD *)&a3->Data1 + 8 * v17 + 28) = (*i)[1];
                  *(_DWORD *)(*(_QWORD *)&a3->Data1 + 8 * v17 + 24) = **i;
                  *(_DWORD *)(*(_QWORD *)&a3->Data1 + 8 * v17 + 40) = (*i)[4];
                  ++v9;
                }
                std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(&v21);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
                wil::details::ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___::_ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___((__int64)&v18);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x539,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x8007000ELL);
                std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(&v21);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
                wil::details::ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___::_ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___((__int64)&v18);
                result = 2147942414LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x52F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x80070057LL);
              std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(&v21);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
              wil::details::ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___::_ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___((__int64)&v18);
              result = 2147942487LL;
            }
          }
        }
        else
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  1308LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
          wil::details::ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___::_ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___((__int64)&v18);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x516,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
        wil::details::ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___::_ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___((__int64)&v18);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x510,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
      wil::details::ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___::_ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___((__int64)&v18);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x54D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v10);
  }
  return result;
}
