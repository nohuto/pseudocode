/*
 * XREFs of ?IsScenarioIdValid@ScenarioStorageSql@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x18013ACC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x18013AB88 (-GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageSql::IsScenarioIdValid(
        Microsoft::Diagnostics::ScenarioStorageSql *this,
        const struct _GUID *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  unsigned __int64 ScenarioGuidHash; // rdx

  v2 = *((_QWORD *)&xmmword_180345060 + 1);
  v3 = **((_QWORD **)&xmmword_180345060 + 1);
  ScenarioGuidHash = Microsoft::Diagnostics::ScenarioStorageSql::GetScenarioGuidHash(a2);
  return (*(__int64 (__fastcall **)(__int64, unsigned __int64))(v3 + 16))(v2, ScenarioGuidHash);
}
