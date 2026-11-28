/*
 * XREFs of ?_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ @ 0x1805018A4
 * Callers:
 *     ?InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180501140 (-InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180501830 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x1805018D4 (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 * Callees:
 *     DPA_Create @ 0x18008FB20 (DPA_Create.c)
 */

HDPA __fastcall CFolderItemsMultiLevel::_GetHDPA(CFolderItemsMultiLevel *this)
{
  HDPA result; // rax

  result = (HDPA)*((_QWORD *)this + 12);
  if ( !result )
  {
    result = g_pfn_DPA_Create(0);
    *((_QWORD *)this + 12) = result;
  }
  return result;
}
