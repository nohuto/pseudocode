/*
 * XREFs of ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1800DD1E0
 * Callers:
 *     UtcApi_ClearTimerConfiguration @ 0x1801D1CF0 (UtcApi_ClearTimerConfiguration.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009FD50 (-ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800DA988 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800DC090 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800DCF80 (-CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E44A0 (-IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@CA_NV-$basic_string_view@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ClearTimerConfiguration(
        Microsoft::Diagnostics::UtcApiManager *this,
        LPCWSTR pwsz)
{
  unsigned int v4; // ebx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  int v7; // eax
  unsigned int v8; // edi
  __int64 v10; // rdi
  __int64 v11; // rax
  __int128 v12; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v13[16]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v14; // [rsp+58h] [rbp+7h]
  _BYTE pData[32]; // [rsp+60h] [rbp+Fh] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v14 = -2LL;
  v4 = 0;
  if ( pwsz )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, pwsz);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B0594, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v7 = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerIsAdmin(this);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x686,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    *(_QWORD *)&v12 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v13,
      (__int64)this,
      &v12);
    if ( v13[8] )
    {
      *(_QWORD *)&v12 = pwsz;
      v10 = -1LL;
      v11 = -1LL;
      do
        ++v11;
      while ( pwsz[v11] );
      *((_QWORD *)&v12 + 1) = v11;
      if ( (unsigned __int8)Microsoft::Diagnostics::UtcApiManager::IsAllowedTimerName(&v12) )
      {
        *(_QWORD *)&v12 = pwsz;
        do
          ++v10;
        while ( pwsz[v10] );
        *((_QWORD *)&v12 + 1) = v10;
        Microsoft::Diagnostics::SystemStateManager::ClearTimerApiOverride(xmmword_180344FF0, &v12);
      }
      else
      {
        v4 = wil::details::in1diag3::Return_Win32(
               retaddr,
               1682LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x7B);
      }
    }
    else
    {
      v4 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x68C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
    }
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v13);
  }
  else
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x67C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return v4;
}
