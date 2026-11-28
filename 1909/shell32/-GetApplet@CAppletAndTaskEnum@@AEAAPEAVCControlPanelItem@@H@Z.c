/*
 * XREFs of ?GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z @ 0x180354B94
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x180355E48 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180356A2C (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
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
