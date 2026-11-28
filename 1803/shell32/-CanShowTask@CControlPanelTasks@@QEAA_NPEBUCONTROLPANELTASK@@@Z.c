/*
 * XREFs of ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x1800BAED4
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1800B8874 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x1802EE874 (-GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z.c)
 * Callees:
 *     ?CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z @ 0x1800B7DF0 (-CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z.c)
 */

char __fastcall CControlPanelTasks::CanShowTask(enum tagCACHEDTASKCONDITION **this, const struct CONTROLPANELTASK *a2)
{
  char v2; // bl
  struct ITaskCondition *v4; // rcx

  v2 = 0;
  if ( a2 )
  {
    v4 = (struct ITaskCondition *)*((_QWORD *)a2 + 7);
    if ( !v4 || (unsigned int)CPL_EvalCondition(v4, this[14], *((unsigned int *)this + 30)) )
      return 1;
  }
  return v2;
}
