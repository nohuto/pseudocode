/*
 * XREFs of ?_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ @ 0x18048A028
 * Callers:
 *     ?InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180489930 (-InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180489FC0 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x18048A04C (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 * Callees:
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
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
