/*
 * XREFs of ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1800CD1B8
 * Callers:
 *     UtcApi_ClearTimerConfiguration @ 0x1801D9720 (UtcApi_ClearTimerConfiguration.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008CA4C (-ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800C9768 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D72EC (-IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_tr.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800DDDCC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1801D8524 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ClearTimerConfiguration(PSID *this, const wchar_t *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  __int64 v8; // rcx
  char v9; // si
  __int64 v10; // rbx
  __int64 v11; // rax
  __int128 v13; // [rsp+38h] [rbp-19h] BYREF
  _Mtx_t v14; // [rsp+48h] [rbp-9h] BYREF
  char v15; // [rsp+50h] [rbp-1h]
  __int64 v16; // [rsp+58h] [rbp+7h]
  _BYTE pData[32]; // [rsp+60h] [rbp+Fh] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v16 = -2LL;
  if ( !a2 )
  {
    v4 = -2147024809;
    v5 = 2125LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v4);
    return v4;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, (LPCWSTR)a2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D7DC7, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v4 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(this);
  if ( (v4 & 0x80000000) != 0 )
  {
    v5 = 2135LL;
    goto LABEL_3;
  }
  *(_QWORD *)&v13 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v14,
    (__int64)(this + 1),
    &v13);
  v9 = v15;
  if ( v15 )
  {
    *(_QWORD *)&v13 = a2;
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( a2[v11] );
    *((_QWORD *)&v13 + 1) = v11;
    if ( (unsigned __int8)Microsoft::Diagnostics::UtcApiManager::IsAllowedTimerName(v8, &v13) )
    {
      *(_QWORD *)&v13 = a2;
      do
        ++v10;
      while ( a2[v10] );
      *((_QWORD *)&v13 + 1) = v10;
      Microsoft::Diagnostics::SystemStateManager::ClearTimerApiOverride(xmmword_1803812E0, &v13);
      v4 = 0;
    }
    else
    {
      v4 = wil::details::in1diag3::Return_Win32(
             retaddr,
             2147LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x7B);
    }
  }
  else
  {
    v4 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x85D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
  }
  if ( v9 )
    std::recursive_timed_mutex::unlock(v14);
  return v4;
}
