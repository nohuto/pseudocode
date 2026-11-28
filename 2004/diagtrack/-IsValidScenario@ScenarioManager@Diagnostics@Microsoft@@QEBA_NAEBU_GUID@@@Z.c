/*
 * XREFs of ?IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z @ 0x18013FF1C
 * Callers:
 *     ?GetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180043E04 (-GetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Di.c)
 *     ?TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1801E9FD8 (-TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV-$shared_ptr@$$C.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EE814 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::ScenarioManager::IsValidScenario(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct _GUID *a2)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  return *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD, char *, const struct _GUID *))(**((_QWORD **)this + 77) + 32LL))(
                     *((_QWORD *)this + 77),
                     &v3,
                     a2) == 0;
}
