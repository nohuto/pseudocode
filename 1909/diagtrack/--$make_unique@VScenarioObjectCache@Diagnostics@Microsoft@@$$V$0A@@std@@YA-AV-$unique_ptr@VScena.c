/*
 * XREFs of ??$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007A7AC
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180082DE4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801385B0 (--0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::ScenarioObjectCache,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::ScenarioObjectCache *v2; // rcx

  v2 = (Microsoft::Diagnostics::ScenarioObjectCache *)operator new(0xB0uLL);
  *a1 = Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectCache(v2);
  return a1;
}
