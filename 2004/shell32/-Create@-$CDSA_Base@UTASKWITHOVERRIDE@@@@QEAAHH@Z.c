/*
 * XREFs of ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x1800F4778
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800DF900 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x1800F46DC (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<TASKWITHOVERRIDE>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = g_pfn_DSA_Create(40, 8);
  *a1 = v2;
  return v2 != 0LL;
}
