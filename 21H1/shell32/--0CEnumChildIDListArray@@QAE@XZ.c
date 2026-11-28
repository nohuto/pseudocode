/*
 * XREFs of ??0CEnumChildIDListArray@@QAE@XZ @ 0x69A3ABE2
 * Callers:
 *     ?_CreateIEnumIDListOnIDLists@@YGJPBQBU_ITEMID_CHILD@@IIPAPAUIEnumIDList@@@Z @ 0x69A49F1E (-_CreateIEnumIDListOnIDLists@@YGJPBQBU_ITEMID_CHILD@@IIPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     <none>
 */

CEnumChildIDListArray *__thiscall CEnumChildIDListArray::CEnumChildIDListArray(CEnumChildIDListArray *this)
{
  CEnumChildIDListArray *result; // eax

  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  result = this;
  *(_DWORD *)this = &CEnumChildIDListArray::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CEnumChildIDListArray::`vftable'{for `IEnumIDList'};
  *((_DWORD *)this + 4) = &CEnumChildIDListArray::`vftable';
  return result;
}
