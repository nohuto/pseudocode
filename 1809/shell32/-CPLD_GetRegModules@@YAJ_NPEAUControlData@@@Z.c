/*
 * XREFs of ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z @ 0x1800F9DCC
 * Callers:
 *     ?Init@CControlPanelEnum@@QEAAJXZ @ 0x1800F9CA4 (-Init@CControlPanelEnum@@QEAAJXZ.c)
 *     ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ @ 0x1800F9D18 (-_UpdateWowCache@CControlPanelEnum@@AEAAJXZ.c)
 * Callees:
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x1800F9E10 (-CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z.c)
 */

__int64 __fastcall CPLD_GetRegModules(bool a1, struct ControlData *a2)
{
  if ( !GetSystemMetrics(67) )
    CPLD_GetRegModulesWorker(a1, a2);
  return 0LL;
}
