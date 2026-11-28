/*
 * XREFs of ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800FD894
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z @ 0x1800BF6E0 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FACCC (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800FE0FC (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180043024 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     TraceLoggingProviderEnabled @ 0x18004438C (TraceLoggingProviderEnabled.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180052878 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800B6618 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800FDA70 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEvent(
        _Mtx_t a1,
        Microsoft::Diagnostics::IAsimovEvent **a2)
{
  int v4; // eax
  const WCHAR *v5; // rdx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  __int64 v8; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v9; // rbx
  __int64 v10; // rcx
  int v11; // eax
  wil *v12; // rcx
  __int64 result; // rax
  unsigned int v15; // [rsp+30h] [rbp-88h]
  LPCWSTR pwsz[4]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    v4 = _Mtx_lock(a1);
    if ( v4 )
      std::_Throw_C_error(v4);
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 3uLL) )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *, LPCWSTR *))(*(_QWORD *)*a2 + 64LL))(*a2, pwsz);
      if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 3) != 0 && (qword_1802D0108 & 3) == qword_1802D0108 )
      {
        v5 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v5 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v5);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802326B3, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate((__int64)pwsz);
    }
    Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(*a2);
    if ( (*((_BYTE *)*a2 + 381) & 0x10) != 0 )
      Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(*(&xmmword_1802D6858 + 1), *a2, 0LL);
    if ( (*((_BYTE *)*a2 + 381) & 0x40) != 0
      && !(unsigned __int8)Microsoft::Diagnostics::MatchEngine::ProcessEventMatches(a1) )
    {
      v9 = xmmword_1802D6898;
      Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
        v8,
        (Microsoft::Diagnostics::UsageAnalyzer *)((char *)xmmword_1802D6898 + 200),
        (_DWORD *)xmmword_1802D6898 + 73);
      Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
        v10,
        (Microsoft::Diagnostics::UsageAnalyzer *)((char *)v9 + 608),
        (_DWORD *)v9 + 175);
    }
    v11 = _Mtx_unlock(a1);
    if ( v11 )
      std::_Throw_C_error(v11);
    result = 0LL;
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException(v12);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      81LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
      (const char *)v15);
    return v15;
  }
  return result;
}
