/*
 * XREFs of ??1?$unique_ptr@VKillSwitchManager@Diagnostics@Microsoft@@U?$default_delete@VKillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018937C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018D894 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18019034C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18018A084 (--_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::KillSwitchManager>::~unique_ptr<Microsoft::Diagnostics::KillSwitchManager>(
        Microsoft::Diagnostics::KillSwitchManager **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::KillSwitchManager *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::KillSwitchManager::`scalar deleting destructor'(v2, a2);
  return result;
}
