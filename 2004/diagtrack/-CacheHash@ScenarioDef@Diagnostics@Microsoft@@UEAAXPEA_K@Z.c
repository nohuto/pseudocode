/*
 * XREFs of ?CacheHash@ScenarioDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801FCC90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x180130048 (-GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioDef::CacheHash(
        Microsoft::Diagnostics::ScenarioDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  void (__fastcall *v4)(Microsoft::Diagnostics::ScenarioDef *, unsigned __int64); // rbx
  unsigned __int64 ScenarioGuidHash; // rax

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x1801FCCD9LL);
  }
  v4 = *(void (__fastcall **)(Microsoft::Diagnostics::ScenarioDef *, unsigned __int64))(*(_QWORD *)this + 8LL);
  ScenarioGuidHash = Microsoft::Diagnostics::ScenarioStorageSql::GetScenarioGuidHash((const struct _GUID *)((char *)this + 20));
  v4(this, ScenarioGuidHash);
}
