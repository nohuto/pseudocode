/*
 * XREFs of ?GetCurFolder@CHomeGroupUserGroupedFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B9CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::GetCurFolder(
        const struct _ITEMIDLIST_RELATIVE **this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHILClone(this[13], a2);
}
