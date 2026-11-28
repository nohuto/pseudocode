/*
 * XREFs of ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1800E7C24
 * Callers:
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x1800E7B70 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800E7C94 (-AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     ?LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z @ 0x1800E7D08 (-LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z.c)
 */

__int64 __fastcall CControlPanelDataWorkItem::_LoadSlowData(CControlPanelDataWorkItem *this)
{
  struct IShellFolder2 *v1; // rdx
  __int64 *v2; // rdi
  struct IEnumIDList *v3; // r8
  int v5; // esi
  struct IEnumIDList *v6; // r8
  struct IShellFolder2 *v7; // rdx
  CControlPanelTasks *v8; // rcx
  bool v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = (struct IShellFolder2 *)*((_QWORD *)this + 9);
  v2 = (__int64 *)((char *)this + 80);
  v3 = (struct IEnumIDList *)*((_QWORD *)this + 10);
  v10 = 0;
  v5 = CControlPanelAppletList::LoadSlowApplets(*((CControlPanelAppletList **)this + 12), v1, v3, &v10);
  if ( v5 >= 0 && v10 )
  {
    v6 = (struct IEnumIDList *)*v2;
    v7 = (struct IShellFolder2 *)*((_QWORD *)this + 9);
    v8 = (CControlPanelTasks *)*((_QWORD *)this + 14);
    *((_BYTE *)this + 89) = 1;
    CControlPanelTasks::AddTasksFromSlowApplets(v8, v7, v6);
  }
  SafeRelease<IShellView>(v2);
  return (unsigned int)v5;
}
