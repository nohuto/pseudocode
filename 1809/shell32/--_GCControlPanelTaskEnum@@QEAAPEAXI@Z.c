/*
 * XREFs of ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1800DF1E8
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800DCEE8 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1800DF938 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x180350630 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CAHPEAUSEARCHRESULTAPPLET@1@PEAX@Z @ 0x180351520 (-s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CAHPEAUSEARCHRESULTAPPLET@1@PEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_DestroyCallback @ 0x1800AF820 (DSA_DestroyCallback.c)
 */

CControlPanelTaskEnum *__fastcall CControlPanelTaskEnum::`scalar deleting destructor'(struct _DSA **this)
{
  struct _DSA *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CControlPanelTaskEnum::_DestroyTaskCB, 0LL);
    *this = 0LL;
  }
  CZeroInitNew::operator delete(this);
  return (CControlPanelTaskEnum *)this;
}
