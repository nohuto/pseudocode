/*
 * XREFs of ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z @ 0x1800C7DC0
 * Callers:
 *     ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ @ 0x1800C7FEC (-_UpdateWowCache@CControlPanelEnum@@AEAAJXZ.c)
 *     ?Init@CControlPanelEnum@@QEAAJXZ @ 0x1800C8544 (-Init@CControlPanelEnum@@QEAAJXZ.c)
 * Callees:
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x1800C7DF8 (-CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z.c)
 */

__int64 __fastcall CPLD_GetRegModules(bool a1, struct ControlData *a2)
{
  if ( !GetSystemMetrics(67) )
    CPLD_GetRegModulesWorker(a1, a2);
  return 0LL;
}
