/*
 * XREFs of ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800D50E4
 * Callers:
 *     UtcApi_GetActiveScenarioList @ 0x1801DA5D0 (UtcApi_GetActiveScenarioList.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DC8C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180017A2C (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800C9768 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_87f3a9ab48811e0facd4ed39c19e51c4_::operator() @ 0x1800CC7CC (_lambda_87f3a9ab48811e0facd4ed39c19e51c4_--operator().c)
 *     ?GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@XZ @ 0x1800D6ED8 (-GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$unordered_map@U_GUID@@VScen.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1800DDB30 (-clear@-$list@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800DDDCC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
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
  unsigned int v12; // edi
  _BYTE *v13; // rax
  unsigned int v14; // ecx
  struct tagDIAGTRACK_SCENARIO_INFORMATION *v15; // rax
  unsigned int v16; // r9d
  _OWORD *v17; // r8
  _OWORD *i; // rax
  _Mtx_t v19; // [rsp+38h] [rbp-A0h] BYREF
  char v20; // [rsp+40h] [rbp-98h]
  __int64 v21; // [rsp+48h] [rbp-90h] BYREF
  char v22[8]; // [rsp+50h] [rbp-88h] BYREF
  void *v23[2]; // [rsp+58h] [rbp-80h] BYREF
  _BYTE v24[40]; // [rsp+68h] [rbp-70h] BYREF
  __int64 v25; // [rsp+90h] [rbp-48h]
  char pData[32]; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v25 = -2LL;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v7, &unk_1802D8040, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v21 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)&v19,
      (__int64)this + 8,
      &v21);
    if ( v20 )
    {
      if ( a2 && a3 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180381248, 0LL, 0LL) )
        {
          Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMap(qword_180381248, v22);
          v13 = *(_BYTE **)v23[0];
          v14 = 0;
          while ( v13 != v23[0] )
          {
            if ( !v13[32] )
              ++v14;
            v13 = *(_BYTE **)v13;
          }
          *a3 = v14;
          v15 = (struct tagDIAGTRACK_SCENARIO_INFORMATION *)operator new[](
                                                              16LL * v14,
                                                              (const struct std::nothrow_t *)&std::nothrow);
          *a2 = v15;
          if ( v15 )
          {
            v16 = 0;
            v17 = v23[0];
            for ( i = *(_OWORD **)v23[0]; i != v17; i = *(_OWORD **)i )
            {
              if ( !*((_BYTE *)i + 32) )
                *((_OWORD *)*a2 + v16++) = i[1];
            }
            std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v24);
            std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::clear(v23);
            std::_Deallocate<16,0>(v23[0], 0x28uLL);
            if ( v20 )
              std::recursive_timed_mutex::unlock(v19);
            lambda_87f3a9ab48811e0facd4ed39c19e51c4_::operator()();
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x605,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v24);
            std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::clear(v23);
            std::_Deallocate<16,0>(v23[0], 0x28uLL);
            if ( v20 )
              std::recursive_timed_mutex::unlock(v19);
            lambda_87f3a9ab48811e0facd4ed39c19e51c4_::operator()();
            result = 2147942414LL;
          }
        }
        else
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  1517LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          if ( v20 )
            std::recursive_timed_mutex::unlock(v19);
          lambda_87f3a9ab48811e0facd4ed39c19e51c4_::operator()();
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5E7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        if ( v20 )
          std::recursive_timed_mutex::unlock(v19);
        lambda_87f3a9ab48811e0facd4ed39c19e51c4_::operator()();
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      if ( v20 )
        std::recursive_timed_mutex::unlock(v19);
      lambda_87f3a9ab48811e0facd4ed39c19e51c4_::operator()();
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x617,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v10);
  }
  return result;
}
