/*
 * XREFs of ?GetLegacyPerfTrackScenarioName@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800AD9C0
 * Callers:
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1800AAC9C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetLegacyPerfTrackScenarioName(__int64 a1, _OWORD *a2)
{
  __int64 *v2; // rax
  bool v3; // cf
  __int64 v4; // rcx
  _OWORD *result; // rax
  __int128 v6; // [rsp+0h] [rbp-18h]

  v2 = (__int64 *)(a1 + 104);
  v3 = *(_QWORD *)(a1 + 128) < 8uLL;
  v4 = a1 + 104;
  if ( !v3 )
    v4 = *v2;
  *((_QWORD *)&v6 + 1) = v2[2];
  result = a2;
  *(_QWORD *)&v6 = v4;
  *a2 = v6;
  return result;
}
