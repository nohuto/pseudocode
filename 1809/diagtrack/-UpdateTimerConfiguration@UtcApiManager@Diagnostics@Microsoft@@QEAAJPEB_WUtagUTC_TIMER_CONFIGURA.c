/*
 * XREFs of ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800E9B0C
 * Callers:
 *     UtcApi_UpdateTimerConfiguration @ 0x1801D3590 (UtcApi_UpdateTimerConfiguration.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18009EBAC (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800DA988 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800DC090 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800DCF80 (-CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E44A0 (-IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@CA_NV-$basic_string_view@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::UpdateTimerConfiguration(
        Microsoft::Diagnostics::UtcApiManager *a1,
        const WCHAR *a2,
        _DWORD *a3)
{
  unsigned int v6; // ebx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  int v9; // eax
  unsigned int v10; // edi
  __int64 v12; // rdi
  __int64 v13; // rax
  __int128 v14; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v15[16]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v16; // [rsp+58h] [rbp-9h]
  _DWORD v17[8]; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v16 = -2LL;
  v6 = 0;
  if ( a2 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, a2);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B05D4, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)v17);
    }
    v9 = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerIsAdmin(a1);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x65B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
    *(_QWORD *)&v14 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v15,
      (__int64)a1,
      &v14);
    if ( v15[8] )
    {
      *(_QWORD *)&v14 = a2;
      v12 = -1LL;
      v13 = -1LL;
      do
        ++v13;
      while ( a2[v13] );
      *((_QWORD *)&v14 + 1) = v13;
      if ( Microsoft::Diagnostics::UtcApiManager::IsAllowedTimerName(&v14) )
      {
        v17[0] = *a3;
        v17[1] = a3[1];
        v17[2] = a3[4];
        v17[3] = a3[7];
        v17[4] = a3[5];
        v17[5] = a3[8];
        *(_QWORD *)&v14 = a2;
        do
          ++v12;
        while ( a2[v12] );
        *((_QWORD *)&v14 + 1) = v12;
        Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(xmmword_180344FF0, &v14, (__int64)v17);
      }
      else
      {
        v6 = wil::details::in1diag3::Return_Win32(
               retaddr,
               1639LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x7B);
      }
    }
    else
    {
      v6 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x661,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
    }
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v15);
  }
  else
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x651,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return v6;
}
