/*
 * XREFs of ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180062078
 * Callers:
 *     ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180062D80 (-ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800ED524 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802020C8 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

bool Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine(void)
{
  bool result; // al
  __m128i v1; // [rsp+20h] [rbp-20h] BYREF
  __m128i v2; // [rsp+30h] [rbp-10h] BYREF
  int v3; // [rsp+50h] [rbp+10h] BYREF

  v3 = 0;
  v1 = *(__m128i *)&off_18026ED30;
  v2 = *(__m128i *)&off_18026ED40;
  result = ((int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                   HKEY_LOCAL_MACHINE,
                   (__int128 *)v2.m128i_i8,
                   &v1,
                   &v3) >= 0
         || (v2 = *(__m128i *)&off_18026ED30,
             v1 = *(__m128i *)&off_18026EDD0,
             (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                    HKEY_LOCAL_MACHINE,
                    (__int128 *)v1.m128i_i8,
                    &v2,
                    &v3) >= 0))
        && v3 != 0;
  return result;
}
