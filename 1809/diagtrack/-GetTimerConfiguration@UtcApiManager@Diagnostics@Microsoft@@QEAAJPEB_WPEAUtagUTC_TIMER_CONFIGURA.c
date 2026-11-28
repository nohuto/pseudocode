/*
 * XREFs of ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1800E3E9C
 * Callers:
 *     UtcApi_GetTimerConfiguration @ 0x1801D2AF0 (UtcApi_GetTimerConfiguration.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x1800A068C (-GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800DA988 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800DC090 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E44A0 (-IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@CA_NV-$basic_string_view@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetTimerConfiguration(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        struct tagUTC_TIMER_CONFIGURATION *a3,
        int *a4)
{
  unsigned int v8; // ebx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  __int64 v11; // rsi
  __int64 v12; // rax
  int v13; // eax
  int v14; // edx
  bool v16; // [rsp+30h] [rbp-49h] BYREF
  __int128 v17; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v19; // [rsp+60h] [rbp-19h]
  int pData; // [rsp+68h] [rbp-11h] BYREF
  int v21; // [rsp+6Ch] [rbp-Dh]
  int v22; // [rsp+70h] [rbp-9h]
  int v23; // [rsp+74h] [rbp-5h]
  int v24; // [rsp+78h] [rbp-1h]
  _BYTE v25[16]; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v19 = -2LL;
  v8 = 0;
  if ( a2 && a3 && a4 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, (LPCWSTR)a2);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B0679, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    *(_QWORD *)&v17 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v18,
      (__int64)this,
      &v17);
    if ( v18[8] )
    {
      *(_QWORD *)&v17 = a2;
      v11 = -1LL;
      v12 = -1LL;
      do
        ++v12;
      while ( a2[v12] );
      *((_QWORD *)&v17 + 1) = v12;
      if ( (unsigned __int8)Microsoft::Diagnostics::UtcApiManager::IsAllowedTimerName(&v17) )
      {
        pData = -1;
        v21 = -1;
        v22 = -1;
        v23 = -1;
        v24 = -1;
        v16 = 0;
        *(_QWORD *)&v17 = a2;
        do
          ++v11;
        while ( a2[v11] );
        *((_QWORD *)&v17 + 1) = v11;
        Microsoft::Diagnostics::SystemStateManager::GetTimerConfiguration(
          (__int64)xmmword_180344FF0,
          &v17,
          (__int64)&pData,
          &v16);
        *(_DWORD *)a3 = pData;
        v13 = v21;
        *((_DWORD *)a3 + 1) = v21;
        *((_DWORD *)a3 + 2) = v13;
        v14 = v24;
        *((_DWORD *)a3 + 3) = v24;
        *((_DWORD *)a3 + 4) = v22;
        *((_DWORD *)a3 + 5) = v14;
        *((_DWORD *)a3 + 6) = -1;
        *((_DWORD *)a3 + 7) = v23;
        *a4 = v16;
      }
      else
      {
        v8 = wil::details::in1diag3::Return_Win32(
               retaddr,
               1716LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x7B);
      }
    }
    else
    {
      v8 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6AE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
    }
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
  }
  else
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return v8;
}
