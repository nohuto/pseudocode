/*
 * XREFs of ?IsScenarioInstanceNth@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18004F31C
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x18004DE38 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18003E0E0 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::IsScenarioInstanceNth(
        Microsoft::Diagnostics::ScenarioCounterStorage *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  std::_Mutex_base *v4; // rsi
  const struct _GUID *v5; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rbx
  int v7; // ecx
  bool v8; // bp

  v4 = (Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)this + 8));
  v5 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(this, v5);
  v7 = *((_DWORD *)ScenarioCounters + 6);
  v8 = v7 == 0;
  *((_DWORD *)ScenarioCounters + 6) = v7 + 1;
  if ( *((_DWORD *)ScenarioCounters + 6) >= (*(unsigned int (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 304LL))(a2) )
    *((_DWORD *)ScenarioCounters + 6) = 0;
  std::_Mutex_base::unlock(v4);
  return v8;
}
