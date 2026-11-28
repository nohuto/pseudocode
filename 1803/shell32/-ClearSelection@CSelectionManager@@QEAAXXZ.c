/*
 * XREFs of ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x18039B3C0
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x18039BA80 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1803A4350 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180056C70 (DSA_DeleteAllItems.c)
 *     DSA_EnumCallback @ 0x180093FF0 (DSA_EnumCallback.c)
 */

void __fastcall CSelectionManager::ClearSelection(HDSA *this)
{
  struct _DSA *v2; // rcx

  DSA_EnumCallback(this[2], CSelectionManager::s_ClearSelectedItemEntry, 0LL);
  v2 = this[2];
  if ( v2 )
    g_pfn_DSA_DeleteAllItems(v2);
}
