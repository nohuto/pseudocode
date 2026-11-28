/*
 * XREFs of ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800BC2AC
 * Callers:
 *     UtcApi_GetActiveScenarioList @ 0x18017D560 (UtcApi_GetActiveScenarioList.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000D0C4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     wil::details::ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___::_ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___ @ 0x1800B70A4 (wil--details--ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___--_ScopeExitFn__lambda_4dc6.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800B71C0 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@UHashGuid@General@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@9@@std@@XZ @ 0x1800BD910 (-GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$unordered_map@U_GUID@@VScen.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1800C2968 (-clear@-$list@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct tagDIAGTRACK_SCENARIO_INFORMATION **a2,
        GUID *a3,
        const GUID *a4)
{
  const char *v7; // r9
  __int64 result; // rax
  unsigned int v9; // ebx
  _BYTE *v10; // rax
  unsigned int v11; // ecx
  struct tagDIAGTRACK_SCENARIO_INFORMATION *v12; // rax
  unsigned int v13; // r8d
  _OWORD *v14; // r9
  _OWORD *i; // rax
  int v16; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v17[16]; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-90h] BYREF
  char v19[8]; // [rsp+50h] [rbp-88h] BYREF
  void *v20[2]; // [rsp+58h] [rbp-80h] BYREF
  _BYTE v21[40]; // [rsp+68h] [rbp-70h] BYREF
  __int64 v22; // [rsp+90h] [rbp-48h]
  __int64 pData; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v22 = -2LL;
  try
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F458, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    BYTE1(v16) = 1;
    v18 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v17,
      (__int64)this,
      &v18);
    if ( v17[8] )
    {
      if ( a2 && a3 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67F8, 0LL, 0LL) )
        {
          Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMap(xmmword_1802D67F8, v19);
          v10 = *(_BYTE **)v20[0];
          v11 = 0;
          while ( v10 != v20[0] )
          {
            if ( !v10[32] )
              ++v11;
            v10 = *(_BYTE **)v10;
          }
          a3->Data1 = v11;
          v12 = (struct tagDIAGTRACK_SCENARIO_INFORMATION *)operator new[](
                                                              16LL * v11,
                                                              (const struct std::nothrow_t *)&std::nothrow);
          *a2 = v12;
          if ( v12 )
          {
            v13 = 0;
            v14 = v20[0];
            for ( i = *(_OWORD **)v20[0]; i != v14; i = *(_OWORD **)i )
            {
              if ( !*((_BYTE *)i + 32) )
                *((_OWORD *)*a2 + v13++) = i[1];
            }
            std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(v21);
            std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::clear(v20);
            std::_Deallocate((char *)v20[0], 1uLL, 0x28uLL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
            wil::details::ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___::_ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___((__int64)&v16);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x421,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(v21);
            std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::clear(v20);
            std::_Deallocate((char *)v20[0], 1uLL, 0x28uLL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
            wil::details::ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___::_ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___((__int64)&v16);
            result = 2147942414LL;
          }
        }
        else
        {
          v9 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 1033LL,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                 (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
          wil::details::ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___::_ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___((__int64)&v16);
          result = v9;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x403,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
        wil::details::ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___::_ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___((__int64)&v16);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3FD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
      wil::details::ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___::_ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___((__int64)&v16);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x433,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v7);
  }
  return result;
}
