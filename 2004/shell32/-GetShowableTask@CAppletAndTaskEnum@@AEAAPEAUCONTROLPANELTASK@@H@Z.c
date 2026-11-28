/*
 * XREFs of ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x180388558
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180389E8C (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180389F78 (-_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x1800FC77C (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
 *     ?GetTask@CControlPanelTasks@@QEAAPEAUCONTROLPANELTASK@@H@Z @ 0x18043CEEC (-GetTask@CControlPanelTasks@@QEAAPEAUCONTROLPANELTASK@@H@Z.c)
 */

struct CONTROLPANELTASK *__fastcall CAppletAndTaskEnum::GetShowableTask(CAppletAndTaskEnum *this, int a2)
{
  struct CONTROLPANELTASK *result; // rax
  CControlPanelTasks *v4; // rcx
  const struct CONTROLPANELTASK *Task; // rbx

  result = 0LL;
  v4 = (CControlPanelTasks *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    Task = CControlPanelTasks::GetTask(v4, a2);
    return (struct CONTROLPANELTASK *)((unsigned __int64)Task & -(__int64)(CControlPanelTasks::CanShowTask(
                                                                             *((CControlPanelTasks **)this + 5),
                                                                             Task) != 0));
  }
  return result;
}
