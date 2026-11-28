/*
 * XREFs of ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B9A2C
 * Callers:
 *     ?LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800B141C (-LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x18010E9E4 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18020C310 (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18005890C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ??$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z @ 0x1801F0310 (--$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::StringFromGuidA(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx
  __int64 v9; // rax

  std::string::string(a1, 2 * (unsigned int)a3 + 37, 0LL);
  if ( a3 )
  {
    v6 = a1;
    if ( a1[3] >= 0x10uLL )
      v6 = (_QWORD *)*a1;
    *(_BYTE *)v6 = 123;
    tlx::guid_to_string_upper<char>((char *)v6 + 1, a2);
    *(_WORD *)((char *)v6 + 37) = 125;
  }
  else
  {
    v7 = a1;
    if ( a1[3] >= 0x10uLL )
      v7 = (_QWORD *)*a1;
    tlx::guid_to_string_upper<char>(v7, a2);
  }
  v8 = a1;
  v9 = a1[2] - 1LL;
  a1[2] = v9;
  if ( a1[3] >= 0x10uLL )
    v8 = (_QWORD *)*a1;
  *((_BYTE *)v8 + v9) = 0;
  return a1;
}
