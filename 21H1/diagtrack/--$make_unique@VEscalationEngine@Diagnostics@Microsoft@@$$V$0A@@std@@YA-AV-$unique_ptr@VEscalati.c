/*
 * XREFs of ??$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180186D10
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018CED0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018D894 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F0624 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::EscalationEngine,,0>(_QWORD *a1)
{
  void *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(0x238uLL);
  *a1 = Microsoft::Diagnostics::EscalationEngine::EscalationEngine(v3);
  return a1;
}
