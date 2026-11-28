/*
 * XREFs of ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180084EF8
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DBAC (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1800917B0 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CE2A4 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::Agent,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::Agent *v2; // rcx

  v2 = (Microsoft::Diagnostics::Agent *)operator new(0x210uLL);
  *a1 = Microsoft::Diagnostics::Agent::Agent(v2);
  return a1;
}
