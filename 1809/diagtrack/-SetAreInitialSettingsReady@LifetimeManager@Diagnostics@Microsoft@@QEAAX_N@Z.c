/*
 * XREFs of ?SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800929D0
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180090D5C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::SetAreInitialSettingsReady(
        Microsoft::Diagnostics::LifetimeManager *this,
        char a2)
{
  *((_BYTE *)this + 1918) = a2;
}
