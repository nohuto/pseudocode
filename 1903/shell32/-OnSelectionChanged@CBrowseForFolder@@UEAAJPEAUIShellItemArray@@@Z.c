/*
 * XREFs of ?OnSelectionChanged@CBrowseForFolder@@UEAAJPEAUIShellItemArray@@@Z @ 0x18025F4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x180262D4C (-_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z.c)
 */

__int64 __fastcall CBrowseForFolder::OnSelectionChanged(CBrowseForFolder *this, struct IShellItemArray *a2)
{
  CBrowseForFolder::_OnTreeSelectChange((CBrowseForFolder *)((char *)this - 16), 8u);
  return 0LL;
}
