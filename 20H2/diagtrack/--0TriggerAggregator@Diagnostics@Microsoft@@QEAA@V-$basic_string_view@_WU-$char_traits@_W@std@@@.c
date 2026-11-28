/*
 * XREFs of ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180232590
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180225098 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004635C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800E3F24 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800E4530 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??0?$map@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801D847C (--0-$map@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@J@2@V-$alloca.c)
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180234B78 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator(__int64 a1, __m128i *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r9
  int v7[4]; // [rsp+20h] [rbp-50h] BYREF
  __m128i v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h]
  char *v10[4]; // [rsp+48h] [rbp-28h] BYREF

  v9 = a1;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::TriggerAggregator::`vftable';
  *(_BYTE *)(a1 + 8) = 0;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 16));
  std::map<long,std::wstring>::map<long,std::wstring>((_QWORD *)(a1 + 96));
  v8.m128i_i64[0] = (__int64)L"Agg_BasePeriod";
  v8.m128i_i64[1] = 14LL;
  v7[0] = 60;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    a1 + 112,
    v7,
    (__int128 *)v8.m128i_i8,
    1);
  v8 = *a2;
  v4 = std::wstring::wstring(v10, (__m128i *)&Microsoft::Diagnostics::TriggerAggregator::k_timerNamePrefix);
  Microsoft::Diagnostics::operator+((_QWORD *)(a1 + 336), (__int64)v4, &v8, v5);
  std::wstring::_Tidy_deallocate(v10);
  Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager((Microsoft::Diagnostics::DifferentialPrivacyManager *)(a1 + 368));
  return a1;
}
