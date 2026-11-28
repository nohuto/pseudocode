/*
 * XREFs of ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N_N_N$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_N00@Z @ 0x1801801BC
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18018952C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x1801963DC (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SettingsManager,bool,bool,bool,0>(
        _QWORD *a1,
        bool *a2,
        bool *a3,
        bool *a4)
{
  Microsoft::Diagnostics::SettingsManager *v9; // [rsp+30h] [rbp+8h]

  v9 = (Microsoft::Diagnostics::SettingsManager *)operator new(0x410uLL);
  *a1 = Microsoft::Diagnostics::SettingsManager::SettingsManager(v9, *a2, *a3, *a4);
  return a1;
}
