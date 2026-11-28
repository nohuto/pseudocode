/*
 * XREFs of ?OnSelectionChanged@CBrowseForFolder@@UEAAJPEAUIShellItemArray@@@Z @ 0x180286E70
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x18028A710 (-_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z.c)
 */

__int64 __fastcall CBrowseForFolder::OnSelectionChanged(CBrowseForFolder *this, struct IShellItemArray *a2)
{
  CBrowseForFolder::_OnTreeSelectChange((CBrowseForFolder *)((char *)this - 16), 8u);
  return 0LL;
}
