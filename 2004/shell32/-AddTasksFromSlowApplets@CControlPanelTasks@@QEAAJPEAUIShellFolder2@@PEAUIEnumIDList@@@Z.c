/*
 * XREFs of ?AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800FCB84
 * Callers:
 *     ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1800FCB10 (-_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 * Callees:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800E38E8 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 */

__int64 __fastcall CControlPanelTasks::AddTasksFromSlowApplets(
        CControlPanelTasks *this,
        IShellFolder *a2,
        struct IEnumIDList *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbp

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 128);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  LODWORD(a3) = CControlPanelTasks::_LoadAppletTasks(this, a2, 0, a3);
  LeaveCriticalSection(v3);
  return (unsigned int)a3;
}
