/*
 * XREFs of ?GetIDList@CFolderShortcut@@W7EAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180129B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::GetIDList(__int64 a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return CFolderShortcut::GetIDList((CFolderShortcut *)(a1 - 8), a2);
}
