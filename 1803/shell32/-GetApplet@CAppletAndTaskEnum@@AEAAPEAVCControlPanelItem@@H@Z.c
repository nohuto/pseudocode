/*
 * XREFs of ?GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z @ 0x1802EE1F8
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1802EF4B8 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802EFFE8 (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 */

struct CControlPanelItem *__fastcall CAppletAndTaskEnum::GetApplet(CAppletAndTaskEnum *this, int a2)
{
  __int64 v2; // rcx
  struct CControlPanelItem *result; // rax

  v2 = *((_QWORD *)this + 4);
  result = 0LL;
  if ( v2 )
    return (struct CControlPanelItem *)g_pfn_DPA_GetPtr(*(HDPA *)(v2 + 16), a2);
  return result;
}
