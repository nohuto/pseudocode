/*
 * XREFs of ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180077314
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180078A88 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1800D9B08 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114D04 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x180115DD4 (-SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$ch.c)
 *     ?SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180117E8C (-SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x1800774DC (-GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetMutableDataCollectionRegistryKeyPath(__int64 a1)
{
  __int64 v2; // rax
  int PersistedStateLocation; // eax
  __int128 v5; // [rsp+30h] [rbp-20h] BYREF
  __int128 v6; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  std::wstring::wstring(a1, (const void **)&off_18029ABD0);
  *(_QWORD *)&v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  v2 = -1LL;
  do
    ++v2;
  while ( aSoftwareMicros_27[v2] );
  *((_QWORD *)&v5 + 1) = v2;
  v6 = v5;
  *(_QWORD *)&v5 = L"Diagnostics_AllowTelemetry";
  *((_QWORD *)&v5 + 1) = 26LL;
  PersistedStateLocation = Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation(a1, &v5, &v6);
  if ( PersistedStateLocation < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2686LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)(unsigned int)PersistedStateLocation);
  return a1;
}
