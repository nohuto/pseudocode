/*
 * XREFs of ?SHGetAttributes@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x1801BDD28
 * Callers:
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x180396F3C (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHGetAttributes(struct IShellFolder *a1, const ITEMIDLIST *a2, struct IBindCtx *a3)
{
  return SHGetAttributesWithBindCtx(a1, a2, a3, (int)a3);
}
