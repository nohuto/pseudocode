/*
 * XREFs of ??_GCControlPanelTaskEnum@@QAEPAXI@Z @ 0x698AE19E
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AAEJPAV?$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMATCH@@PAPAVCControlPanelTaskEnum@@@Z @ 0x698A8149 (-_CreateEnum@CControlPanelTasks@@AAEJPAV-$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMA.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPanelTaskEnum@@PAW4TASKMATCH@@PAPAVCControlPanelLink@@@Z @ 0x698AC044 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPa.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ @ 0x69B840DF (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ.c)
 *     ?s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CGHPAUSEARCHRESULTAPPLET@1@PAX@Z @ 0x69B84D20 (-s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CGHPAUSEARCHRESULTAPPLET@1@PAX@Z.c)
 * Callees:
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

HDSA *__thiscall CControlPanelTaskEnum::`scalar deleting destructor'(HDSA *this, unsigned int a2)
{
  if ( *this )
  {
    DSA_DestroyCallback(*this, CControlPanelTaskEnum::_DestroyTaskCB, 0);
    *this = 0;
  }
  operator delete(this, (const struct std::nothrow_t *)4);
  return this;
}
