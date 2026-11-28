/*
 * XREFs of ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z @ 0x1800F126C
 * Callers:
 *     ?Init@CControlPanelEnum@@QEAAJXZ @ 0x1800F1144 (-Init@CControlPanelEnum@@QEAAJXZ.c)
 *     ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ @ 0x1800F11B8 (-_UpdateWowCache@CControlPanelEnum@@AEAAJXZ.c)
 * Callees:
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x1800F12B0 (-CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z.c)
 */

__int64 __fastcall CPLD_GetRegModules(bool a1, struct ControlData *a2)
{
  if ( !GetSystemMetrics(67) )
    CPLD_GetRegModulesWorker(a1, a2);
  return 0LL;
}
