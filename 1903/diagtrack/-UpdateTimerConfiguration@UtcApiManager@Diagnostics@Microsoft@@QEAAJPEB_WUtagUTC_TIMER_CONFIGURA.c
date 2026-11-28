/*
 * XREFs of ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800DC870
 * Callers:
 *     UtcApi_UpdateTimerConfiguration @ 0x1801DBE70 (UtcApi_UpdateTimerConfiguration.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18008BB6C (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800C9768 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D72EC (-IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_tr.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800DDDCC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1801D8524 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::UpdateTimerConfiguration(
        PSID *a1,
        const WCHAR *a2,
        _DWORD *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  __int64 v10; // rcx
  char v11; // si
  __int64 v12; // rbx
  __int64 v13; // rax
  __int128 v15; // [rsp+38h] [rbp-29h] BYREF
  _Mtx_t v16; // [rsp+48h] [rbp-19h] BYREF
  char v17; // [rsp+50h] [rbp-11h]
  __int64 v18; // [rsp+58h] [rbp-9h]
  _DWORD v19[8]; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v20[16]; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v18 = -2LL;
  if ( !a2 )
  {
    v6 = -2147024809;
    v7 = 2082LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v6);
    return v6;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, a2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D7D86, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)v19);
  }
  v6 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(a1);
  if ( (v6 & 0x80000000) != 0 )
  {
    v7 = 2092LL;
    goto LABEL_3;
  }
  *(_QWORD *)&v15 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v16,
    (__int64)(a1 + 1),
    &v15);
  v11 = v17;
  if ( v17 )
  {
    *(_QWORD *)&v15 = a2;
    v12 = -1LL;
    v13 = -1LL;
    do
      ++v13;
    while ( a2[v13] );
    *((_QWORD *)&v15 + 1) = v13;
    if ( Microsoft::Diagnostics::UtcApiManager::IsAllowedTimerName(v10, &v15) )
    {
      v19[0] = *a3;
      v19[1] = a3[1];
      v19[2] = a3[4];
      v19[3] = a3[7];
      v19[4] = a3[5];
      v19[5] = a3[8];
      *(_QWORD *)&v15 = a2;
      do
        ++v12;
      while ( a2[v12] );
      *((_QWORD *)&v15 + 1) = v12;
      Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(xmmword_1803812E0, &v15, (__int64)v19);
      v6 = 0;
    }
    else
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             2104LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x7B);
    }
  }
  else
  {
    v6 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x832,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
  }
  if ( v11 )
    std::recursive_timed_mutex::unlock(v16);
  return v6;
}
