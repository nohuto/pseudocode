/*
 * XREFs of ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800E27AC
 * Callers:
 *     UtcApi_GetActiveScenarioList @ 0x1801D2640 (UtcApi_GetActiveScenarioList.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DBDC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800DA988 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     wil::details::ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___::_ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___ @ 0x1800DBF74 (wil--details--ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___--_ScopeExitFn__lambda_9bb0.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800DC090 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@XZ @ 0x1800E3E70 (-GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$unordered_map@U_GUID@@VScen.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1800EA494 (-clear@-$list@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct tagDIAGTRACK_SCENARIO_INFORMATION **a2,
        unsigned int *a3)
{
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  const char *v10; // r9
  __int64 result; // rax
  unsigned int v12; // ebx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r9
  _BYTE *v16; // rcx
  struct tagDIAGTRACK_SCENARIO_INFORMATION *v17; // rax
  unsigned int v18; // r8d
  _OWORD *v19; // r9
  _OWORD *i; // rax
  int v21; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v22[16]; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-90h] BYREF
  char v24[8]; // [rsp+50h] [rbp-88h] BYREF
  void *v25[2]; // [rsp+58h] [rbp-80h] BYREF
  _BYTE v26[40]; // [rsp+68h] [rbp-70h] BYREF
  __int64 v27; // [rsp+90h] [rbp-48h]
  char pData[32]; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v27 = -2LL;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v7, &unk_1802B08BD, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  BYTE1(v21) = 1;
  v23 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v22,
      (__int64)this,
      &v23);
    if ( v22[8] )
    {
      if ( a2 && a3 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180344F58, 0LL, 0LL) )
        {
          Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMap(qword_180344F58, v24);
          v13 = *(_QWORD **)v25[0];
          v14 = 0LL;
          while ( 1 )
          {
            v15 = v14;
            if ( v13 == v25[0] )
              break;
            v16 = v13 + 4;
            v13 = (_QWORD *)*v13;
            ++v14;
            if ( *v16 )
              v14 = v15;
          }
          *a3 = v14;
          v17 = (struct tagDIAGTRACK_SCENARIO_INFORMATION *)operator new[](
                                                              16LL * (unsigned int)v14,
                                                              (const struct std::nothrow_t *)&std::nothrow);
          *a2 = v17;
          if ( v17 )
          {
            v18 = 0;
            v19 = v25[0];
            for ( i = *(_OWORD **)v25[0]; i != v19; i = *(_OWORD **)i )
            {
              if ( !*((_BYTE *)i + 32) )
                *((_OWORD *)*a2 + v18++) = i[1];
            }
            std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v26);
            std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::clear(v25);
            std::_Deallocate<16,0>(v25[0], (const struct std::nothrow_t *)0x28);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v22);
            wil::details::ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___::_ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___((__int64)&v21);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x434,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v26);
            std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::clear(v25);
            std::_Deallocate<16,0>(v25[0], (const struct std::nothrow_t *)0x28);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v22);
            wil::details::ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___::_ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___((__int64)&v21);
            result = 2147942414LL;
          }
        }
        else
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  1052LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v22);
          wil::details::ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___::_ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___((__int64)&v21);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x416,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v22);
        wil::details::ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___::_ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___((__int64)&v21);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x410,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v22);
      wil::details::ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___::_ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___((__int64)&v21);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x446,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v10);
  }
  return result;
}
