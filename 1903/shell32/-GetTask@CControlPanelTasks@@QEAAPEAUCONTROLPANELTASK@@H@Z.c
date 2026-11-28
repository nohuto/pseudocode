/*
 * XREFs of ?GetTask@CControlPanelTasks@@QEAAPEAUCONTROLPANELTASK@@H@Z @ 0x18041A7EC
 * Callers:
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x180355954 (-GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1800E1C68 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 */

struct CONTROLPANELTASK *__fastcall CControlPanelTasks::GetTask(HDSA *this, int a2)
{
  __int64 v3; // rbx

  v3 = 0LL;
  if ( (int)CControlPanelTasks::EnsureLoaded((CControlPanelTasks *)this, 0LL, 0LL, 0x60u) >= 0 )
    return (struct CONTROLPANELTASK *)g_pfn_DSA_GetItemPtr(*this, a2);
  return (struct CONTROLPANELTASK *)v3;
}
