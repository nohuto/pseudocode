/*
 * XREFs of ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1800D6F04
 * Callers:
 *     UtcApi_GetTimerConfiguration @ 0x1801DB130 (UtcApi_GetTimerConfiguration.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x18008D38C (-GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800C9768 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D72EC (-IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_tr.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800DDDCC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetTimerConfiguration(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        struct tagUTC_TIMER_CONFIGURATION *a3,
        int *a4)
{
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int32 v14; // eax
  int v15; // ecx
  bool v17; // [rsp+30h] [rbp-49h] BYREF
  __m128i v18; // [rsp+40h] [rbp-39h] BYREF
  _Mtx_t v19; // [rsp+50h] [rbp-29h] BYREF
  char v20; // [rsp+58h] [rbp-21h]
  __int64 v21; // [rsp+60h] [rbp-19h]
  __m128i pData; // [rsp+68h] [rbp-11h] BYREF
  int v23; // [rsp+78h] [rbp-1h]
  _BYTE v24[16]; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v21 = -2LL;
  if ( a2 && a3 && a4 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, (LPCWSTR)a2);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D7D48, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    v18.m128i_i64[0] = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)&v19,
      (__int64)this + 8,
      &v18);
    if ( v20 )
    {
      v18.m128i_i64[0] = (__int64)a2;
      v12 = -1LL;
      v13 = -1LL;
      do
        ++v13;
      while ( a2[v13] );
      v18.m128i_i64[1] = v13;
      if ( (unsigned __int8)Microsoft::Diagnostics::UtcApiManager::IsAllowedTimerName(v10, &v18) )
      {
        pData.m128i_i64[0] = -1LL;
        pData.m128i_i64[1] = -1LL;
        v23 = -1;
        v17 = 0;
        v18.m128i_i64[0] = (__int64)a2;
        do
          ++v12;
        while ( a2[v12] );
        v18.m128i_i64[1] = v12;
        Microsoft::Diagnostics::SystemStateManager::GetTimerConfiguration(
          (__int64)xmmword_1803812E0,
          &v18,
          &pData,
          &v17);
        *(_DWORD *)a3 = pData.m128i_i32[0];
        v14 = pData.m128i_i32[1];
        *((_DWORD *)a3 + 1) = pData.m128i_i32[1];
        *((_DWORD *)a3 + 2) = v14;
        v15 = v23;
        *((_DWORD *)a3 + 3) = v23;
        *((_DWORD *)a3 + 4) = pData.m128i_i32[2];
        *((_DWORD *)a3 + 5) = v15;
        *((_DWORD *)a3 + 6) = -1;
        *((_DWORD *)a3 + 7) = pData.m128i_i32[3];
        *a4 = v17;
        v11 = 0;
      }
      else
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                2181LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x7B);
      }
    }
    else
    {
      v11 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x87F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
    }
    if ( v20 )
      std::recursive_timed_mutex::unlock(v19);
  }
  else
  {
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x872,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return v11;
}
