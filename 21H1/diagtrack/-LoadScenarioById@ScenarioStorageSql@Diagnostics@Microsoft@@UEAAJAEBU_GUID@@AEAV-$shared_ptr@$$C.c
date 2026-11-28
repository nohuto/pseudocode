/*
 * XREFs of ?LoadScenarioById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180133010
 * Callers:
 *     ?LoadScenariosById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180150ED0 (-LoadScenariosById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUID@@U-.c)
 * Callees:
 *     ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x180133038 (-GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageSql::LoadScenarioById(
        __int64 a1,
        const struct _GUID *a2,
        _QWORD *a3)
{
  __int64 ScenarioGuidHash; // rax
  __int64 v5; // rcx

  ScenarioGuidHash = Microsoft::Diagnostics::ScenarioStorageSql::GetScenarioGuidHash(a2);
  return Microsoft::Diagnostics::ScenarioStorageSql::LoadScenarioByHash(v5, ScenarioGuidHash, a3);
}
