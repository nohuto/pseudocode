/*
 * XREFs of ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x1800DE7F8
 * Callers:
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1800B78A8 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x1802ED930 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CControlPanelTasks@@QEAAKXZ @ 0x1800B85A0 (-Release@CControlPanelTasks@@QEAAKXZ.c)
 */

CControlPanelTasks *__fastcall SafeRelease<CControlPanelTasks>(CControlPanelTasks **a1)
{
  CControlPanelTasks *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CControlPanelTasks *)CControlPanelTasks::Release(result);
  return result;
}
