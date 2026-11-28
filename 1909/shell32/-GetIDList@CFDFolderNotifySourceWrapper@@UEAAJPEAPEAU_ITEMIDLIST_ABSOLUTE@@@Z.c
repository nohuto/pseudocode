/*
 * XREFs of ?GetIDList@CFDFolderNotifySourceWrapper@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EC770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFDFolderNotifySourceWrapper::GetIDList(
        const struct _ITEMIDLIST_RELATIVE **this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHILClone(this[2], a2);
}
