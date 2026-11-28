/*
 * XREFs of ??$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VTraceManager@Diagnostics@Microsoft@@U?$default_delete@VTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085B30
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DBAC (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801838E4 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::TraceManager,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::TraceManager *v2; // rcx

  v2 = (Microsoft::Diagnostics::TraceManager *)operator new(0x190uLL);
  *a1 = Microsoft::Diagnostics::TraceManager::TraceManager(v2);
  return a1;
}
