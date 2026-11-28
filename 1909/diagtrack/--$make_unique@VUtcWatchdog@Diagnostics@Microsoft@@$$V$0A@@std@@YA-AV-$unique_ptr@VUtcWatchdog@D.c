/*
 * XREFs of ??$make_unique@VUtcWatchdog@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VUtcWatchdog@Diagnostics@Microsoft@@U?$default_delete@VUtcWatchdog@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007AD24
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180086708 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BAE48 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::UtcWatchdog,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::UtcWatchdog *v2; // rcx

  v2 = (Microsoft::Diagnostics::UtcWatchdog *)operator new(0x260uLL);
  *a1 = Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog(v2);
  return a1;
}
