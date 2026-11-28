/*
 * XREFs of ?GetCurFolder@CAppInstanceFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18030E270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceFolder::GetCurFolder(CAppInstanceFolder *this, _ITEMIDLIST **ppidl)
{
  return SHILClone(*(const _ITEMIDLIST **)&this->gap28, ppidl);
}
