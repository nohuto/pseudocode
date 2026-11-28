/*
 * XREFs of ?Clone@CEnumChildIDListArray@@UEAAJPEAPEAUIEnumIDList@@@Z @ 0x1801E49C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumChildIDListArray::Clone(CEnumChildIDListArray *this, struct IEnumIDList **a2)
{
  return _CreateIEnumIDListOnIDLists(
           *((const struct _ITEMID_CHILD *const **)this + 3),
           *((_DWORD *)this + 8),
           *((_DWORD *)this + 9),
           a2);
}
