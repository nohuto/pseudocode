/*
 * XREFs of ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x18018703C
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018CED0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180190C40 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x18019CBEC (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SettingsManager,bool,0>(_QWORD *a1, bool *a2)
{
  Microsoft::Diagnostics::SettingsManager *v5; // [rsp+30h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::SettingsManager *)operator new(0x430uLL);
  *a1 = Microsoft::Diagnostics::SettingsManager::SettingsManager(v5, *a2, 0, 0);
  return a1;
}
