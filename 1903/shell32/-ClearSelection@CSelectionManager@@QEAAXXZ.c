/*
 * XREFs of ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x1800BF0F4
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800BEF00 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x18040EEE0 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180031320 (DSA_DeleteAllItems.c)
 *     DSA_EnumCallback @ 0x18008EB20 (DSA_EnumCallback.c)
 */

void __fastcall CSelectionManager::ClearSelection(HDSA *this)
{
  struct _DSA *v2; // rcx

  DSA_EnumCallback(this[2], CSelectionManager::s_ClearSelectedItemEntry, 0LL);
  v2 = this[2];
  if ( v2 )
    g_pfn_DSA_DeleteAllItems(v2);
}
