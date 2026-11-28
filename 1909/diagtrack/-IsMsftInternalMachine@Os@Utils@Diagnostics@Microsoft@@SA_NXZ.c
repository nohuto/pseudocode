/*
 * XREFs of ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18005CC04
 * Callers:
 *     ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005D8BC (-ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E9B68 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F5284 (-Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180210D80 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

bool Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine(void)
{
  bool result; // al
  __int128 v1; // [rsp+20h] [rbp-20h] BYREF
  __int128 v2; // [rsp+30h] [rbp-10h] BYREF
  int v3; // [rsp+50h] [rbp+10h] BYREF

  v3 = 0;
  v1 = *(_OWORD *)&off_18029EC50;
  v2 = *(_OWORD *)&off_18029EC00;
  result = ((int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, (const void **)&v1, &v3) >= 0
         || (v2 = *(_OWORD *)&off_18029EC50,
             v1 = *(_OWORD *)&off_18029ECE0,
             (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v1, (const void **)&v2, &v3) >= 0))
        && v3 != 0;
  return result;
}
