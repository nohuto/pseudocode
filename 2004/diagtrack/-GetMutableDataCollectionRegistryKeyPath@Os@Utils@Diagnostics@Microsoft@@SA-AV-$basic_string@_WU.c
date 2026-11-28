/*
 * XREFs of ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F9814
 * Callers:
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F9504 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1801CD634 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801E8A8C (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x1801E9190 (-SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x1800F85A8 (-GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_trait.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::Utils::Os::GetMutableDataCollectionRegistryKeyPath(_QWORD *Src)
{
  __int64 v2; // rax
  int PersistedStateLocation; // eax
  __m128i v5; // [rsp+30h] [rbp-20h] BYREF
  __m128i v6; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  std::wstring::wstring(Src, (__m128i *)&off_1802D0038);
  v5.m128i_i64[0] = (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  v2 = -1LL;
  do
    ++v2;
  while ( aSoftwareMicros_29[v2] );
  v5.m128i_i64[1] = v2;
  v6 = v5;
  v5.m128i_i64[0] = (__int64)L"Diagnostics_AllowTelemetry";
  v5.m128i_i64[1] = 26LL;
  PersistedStateLocation = Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation((__int64)Src, &v5, &v6);
  if ( PersistedStateLocation < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAD9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)(unsigned int)PersistedStateLocation);
  return Src;
}
