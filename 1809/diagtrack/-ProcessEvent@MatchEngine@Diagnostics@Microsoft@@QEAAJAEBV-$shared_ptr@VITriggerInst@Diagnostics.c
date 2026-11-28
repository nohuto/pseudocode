/*
 * XREFs of ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A674
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1800E6738 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180128C00 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012B5AC (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800542C4 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180065F34 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800796BC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18007C148 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A844 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?ReportDefaultPersistTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18012B530 (-ReportDefaultPersistTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEvent(
        _Mtx_t a1,
        Microsoft::Diagnostics::IAsimovEvent **a2)
{
  int v4; // eax
  unsigned __int64 CurrentThreadCycleTime; // r15
  const WCHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  Microsoft::Diagnostics::UsageAnalyzer *v9; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  int v12; // eax
  const char *v13; // r9
  LPCWSTR pwsz[4]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v4 = _Mtx_lock(a1);
  try
  {
    if ( v4 )
      std::_Throw_C_error(v4);
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 3uLL) )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *, LPCWSTR *))(*(_QWORD *)*a2 + 64LL))(*a2, pwsz);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 3uLL) )
      {
        v6 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v6 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v6);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3C56, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate((__int64)pwsz);
    }
    Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(*a2);
    if ( (*((_BYTE *)*a2 + 381) & 0x10) != 0 )
    {
      Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(*(&xmmword_180344FC0 + 1), *a2, 0LL);
      v9 = *(&xmmword_180344FF0 + 1);
      v10 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v11 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(CurrentThreadCycleTime, v10);
      Microsoft::Diagnostics::UsageAnalyzer::ReportDefaultPersistTct(v9, v11);
    }
    if ( (*((_BYTE *)*a2 + 381) & 0x40) != 0 )
      Microsoft::Diagnostics::MatchEngine::ProcessEventMatches(a1);
    v12 = _Mtx_unlock(a1);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
                           v13);
  }
  return 0LL;
}
