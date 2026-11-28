/*
 * XREFs of ?CacheHash@ScenarioDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18014EC10
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x18013AB88 (-GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioDef::CacheHash(
        Microsoft::Diagnostics::ScenarioDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  unsigned __int64 ScenarioGuidHash; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      69LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
      a4);
    __debugbreak();
  }
  v5 = *(_QWORD *)this;
  ScenarioGuidHash = Microsoft::Diagnostics::ScenarioStorageSql::GetScenarioGuidHash((const struct _GUID *)((char *)this + 20));
  (*(void (__fastcall **)(Microsoft::Diagnostics::ScenarioDef *, unsigned __int64))(v5 + 8))(this, ScenarioGuidHash);
}
