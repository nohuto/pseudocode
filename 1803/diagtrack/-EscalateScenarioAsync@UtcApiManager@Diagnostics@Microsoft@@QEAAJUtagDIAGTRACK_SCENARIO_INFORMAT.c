/*
 * XREFs of ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4@Z @ 0x1800B9050
 * Callers:
 *     UtcApi_EscalateScenarioAsync @ 0x18017D230 (UtcApi_EscalateScenarioAsync.c)
 *     UtcApi_EscalateScenarioAsync2 @ 0x18017D370 (UtcApi_EscalateScenarioAsync2.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800B9184 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800C2A60 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenarioAsync(
        __int64 a1,
        _OWORD *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        const GUID *pRelatedActivityId)
{
  int v13; // ecx
  int v14; // ebx
  __int64 v15; // rdx
  int v17[4]; // [rsp+60h] [rbp-81h] BYREF
  _Mtx_t v18; // [rsp+70h] [rbp-71h] BYREF
  char v19; // [rsp+78h] [rbp-69h]
  __int64 v20; // [rsp+80h] [rbp-61h]
  __int64 v21[8]; // [rsp+90h] [rbp-51h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+37h]

  v20 = -2LL;
  *(_QWORD *)v17 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v18, a1, v17);
  if ( !v19 )
  {
    v14 = -2017128405;
    v15 = 725LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_7;
  }
  v21[7] = 0LL;
  *(_OWORD *)v17 = *a2;
  v14 = Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl(
          v13,
          (int)v17,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          pRelatedActivityId,
          (__int64)v21,
          0LL);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v21);
  if ( v14 < 0 )
  {
    v15 = 730LL;
    goto LABEL_5;
  }
  v14 = 0;
LABEL_7:
  if ( v19 )
    std::recursive_timed_mutex::unlock(v18);
  return (unsigned int)v14;
}
