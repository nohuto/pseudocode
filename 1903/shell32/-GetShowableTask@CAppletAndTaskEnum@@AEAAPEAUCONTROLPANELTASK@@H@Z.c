/*
 * XREFs of ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x180355954
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x18035721C (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180357308 (-_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x1800E1D7C (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
 *     ?GetTask@CControlPanelTasks@@QEAAPEAUCONTROLPANELTASK@@H@Z @ 0x18041A7EC (-GetTask@CControlPanelTasks@@QEAAPEAUCONTROLPANELTASK@@H@Z.c)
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
