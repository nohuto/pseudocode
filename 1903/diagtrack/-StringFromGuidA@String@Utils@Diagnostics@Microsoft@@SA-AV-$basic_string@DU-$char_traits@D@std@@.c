/*
 * XREFs of ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x1800A7A0C
 * Callers:
 *     ?LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x18009E9CC (-LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x18010D904 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18021C5DC (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180055824 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ??$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z @ 0x1801F8390 (--$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::StringFromGuidA(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  _BYTE *v6; // r11
  __int64 v7; // r11
  _QWORD *v8; // rcx
  _QWORD *v9; // rcx
  __int64 v10; // rax

  std::string::string(a1, 2 * (unsigned int)a3 + 37, 0LL);
  if ( a3 )
  {
    v6 = a1;
    if ( a1[3] >= 0x10uLL )
      v6 = (_BYTE *)*a1;
    *v6 = 123;
    tlx::guid_to_string_upper<char>(v6 + 1, a2);
    *(_WORD *)(v7 + 37) = 125;
  }
  else
  {
    v8 = a1;
    if ( a1[3] >= 0x10uLL )
      v8 = (_QWORD *)*a1;
    tlx::guid_to_string_upper<char>(v8, a2);
  }
  v9 = a1;
  v10 = a1[2] - 1LL;
  if ( a1[3] >= 0x10uLL )
    v9 = (_QWORD *)*a1;
  a1[2] = v10;
  *((_BYTE *)v9 + v10) = 0;
  return a1;
}
