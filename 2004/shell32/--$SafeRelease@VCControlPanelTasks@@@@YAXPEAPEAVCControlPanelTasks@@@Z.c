/*
 * XREFs of ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x1803873A0
 * Callers:
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x180387570 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x180413078 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 * Callees:
 *     ?Release@CControlPanelTasks@@QEAAKXZ @ 0x1800F638C (-Release@CControlPanelTasks@@QEAAKXZ.c)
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
