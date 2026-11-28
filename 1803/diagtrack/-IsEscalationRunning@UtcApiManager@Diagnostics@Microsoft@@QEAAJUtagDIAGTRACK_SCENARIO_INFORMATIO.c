/*
 * XREFs of ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x1800BDE70
 * Callers:
 *     UtcApi_IsEscalationRunning @ 0x18017DAE0 (UtcApi_IsEscalationRunning.c)
 *     UtcApi_IsEscalationRunningEx @ 0x18017DBC0 (UtcApi_IsEscalationRunningEx.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_51879cd7b40189a76f095d51908e894a_::operator() @ 0x1800B7738 (_lambda_51879cd7b40189a76f095d51908e894a_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800C2A60 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?IsEscalationInProgress@EscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@AEAU4@@Z @ 0x1801009F8 (-IsEscalationInProgress@EscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@AEAU4@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning(
        __int64 a1,
        struct _Mtx_internal_imp_t *a2,
        const GUID *a3,
        struct _GUID *a4)
{
  unsigned int v7; // ebx
  bool IsEscalationInProgress; // al
  GUID *v10; // [rsp+30h] [rbp-49h] BYREF
  _Mtx_t v11[2]; // [rsp+38h] [rbp-41h] BYREF
  __int64 v12; // [rsp+48h] [rbp-31h] BYREF
  __int128 v13; // [rsp+50h] [rbp-29h] BYREF
  char v14; // [rsp+60h] [rbp-19h]
  __int64 v15; // [rsp+68h] [rbp-11h]
  _BYTE pData[32]; // [rsp+70h] [rbp-9h] BYREF
  struct _Mtx_internal_imp_t *v17; // [rsp+90h] [rbp+17h]
  __int64 v18; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v15 = -2LL;
  v10 = (GUID *)a3;
  if ( !a3 || !a4 )
    return 2147942487LL;
  *a4 = GUID_NULL;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
  {
    v17 = a2;
    v18 = 16LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F59E, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    a3 = v10;
  }
  v11[0] = a2;
  v11[1] = (_Mtx_t)&v10;
  v13 = *(_OWORD *)v11;
  v14 = 1;
  a3->Data1 = 0;
  v12 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)v11, a1, &v12);
  if ( LOBYTE(v11[1]) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6838, 0LL, 0LL) )
    {
      IsEscalationInProgress = Microsoft::Diagnostics::EscalationEngine::IsEscalationInProgress(
                                 xmmword_1802D6838,
                                 (const struct _GUID *)a2,
                                 a4);
      v10->Data1 = IsEscalationInProgress;
      v7 = 0;
    }
    else
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             785LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
    }
  }
  else
  {
    v7 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
  }
  if ( LOBYTE(v11[1]) )
    std::recursive_timed_mutex::unlock(v11[0]);
  v14 = 0;
  lambda_51879cd7b40189a76f095d51908e894a_::operator()(&v13);
  return v7;
}
