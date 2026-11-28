/*
 * XREFs of ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x1800E4540
 * Callers:
 *     UtcApi_IsEscalationRunning @ 0x1801D2BC0 (UtcApi_IsEscalationRunning.c)
 *     UtcApi_IsEscalationRunningEx @ 0x1801D2CA0 (UtcApi_IsEscalationRunningEx.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800DA988 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_d25ea5dbc5f6f8b3fb855885a45bb6f8_::operator() @ 0x1800DCA54 (_lambda_d25ea5dbc5f6f8b3fb855885a45bb6f8_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800EA5F0 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?IsEscalationInProgress@EscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@AEAU4@@Z @ 0x18012D900 (-IsEscalationInProgress@EscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@AEAU4@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning(
        __int64 a1,
        struct _Mtx_internal_imp_t *a2,
        const GUID *a3,
        struct _GUID *a4)
{
  const GUID *v5; // r9
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  unsigned int v10; // ebx
  bool IsEscalationInProgress; // al
  GUID *v13; // [rsp+30h] [rbp-49h] BYREF
  _Mtx_t v14[2]; // [rsp+38h] [rbp-41h] BYREF
  __int64 v15; // [rsp+48h] [rbp-31h] BYREF
  __int128 v16; // [rsp+50h] [rbp-29h]
  char v17; // [rsp+60h] [rbp-19h]
  __int64 v18; // [rsp+68h] [rbp-11h]
  _BYTE pData[32]; // [rsp+70h] [rbp-9h] BYREF
  struct _Mtx_internal_imp_t *v20; // [rsp+90h] [rbp+17h]
  __int64 v21; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v18 = -2LL;
  v5 = a3;
  v13 = (GUID *)a3;
  if ( !a3 || !a4 )
    return 2147942487LL;
  *a4 = GUID_NULL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v20 = a2;
    v21 = 16LL;
    TlgWrite(v8, &unk_1802B0923, v9, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    v5 = v13;
  }
  v14[0] = a2;
  v14[1] = (_Mtx_t)&v13;
  v16 = *(_OWORD *)v14;
  v17 = 1;
  v5->Data1 = 0;
  v15 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)v14, a1, &v15);
  if ( LOBYTE(v14[1]) )
  {
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180344F90 + 1, 0LL, 0LL) )
    {
      IsEscalationInProgress = Microsoft::Diagnostics::EscalationEngine::IsEscalationInProgress(
                                 *((Microsoft::Diagnostics::EscalationEngine **)&xmmword_180344F90 + 1),
                                 (const struct _GUID *)a2,
                                 a4);
      v13->Data1 = IsEscalationInProgress;
      v10 = 0;
    }
    else
    {
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              804LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
    }
  }
  else
  {
    v10 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
  }
  if ( LOBYTE(v14[1]) )
    std::recursive_timed_mutex::unlock(v14[0]);
  v17 = 0;
  lambda_d25ea5dbc5f6f8b3fb855885a45bb6f8_::operator()();
  return v10;
}
