/*
 * XREFs of ??$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180070994
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180075A70 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x1800782B4 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x180078AF8 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071188 (--0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::PrivacyKeyManager,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::PrivacyKeyManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::PrivacyKeyManager *)operator new(0x30uLL);
  *a1 = Microsoft::Diagnostics::PrivacyKeyManager::PrivacyKeyManager(v3);
  return a1;
}
