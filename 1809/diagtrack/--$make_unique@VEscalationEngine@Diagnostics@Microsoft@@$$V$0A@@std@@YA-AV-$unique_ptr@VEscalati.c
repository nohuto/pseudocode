/*
 * XREFs of ??$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085220
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DBAC (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012C138 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::EscalationEngine,,0>(_QWORD *a1)
{
  void *v2; // rcx

  v2 = operator new(0x238uLL);
  *a1 = Microsoft::Diagnostics::EscalationEngine::EscalationEngine(v2);
  return a1;
}
