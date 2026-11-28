/*
 * XREFs of ?Initialize@CClientExtractIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1803BAC50
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009CAB4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 */

__int64 __fastcall CClientExtractIcon::Initialize(
        LPVOID *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  unsigned int IDList; // eax
  HKEY *phkResult; // rsi
  unsigned int v9; // ebx
  LSTATUS v10; // eax

  CoTaskMemFree(this[11]);
  IDList = DataObj_GetIDList(a3, DOGIF_DEFAULT, (LPITEMIDLIST *)this + 11);
  phkResult = (HKEY *)(this + 16);
  v9 = IDList;
  if ( *phkResult )
    RegCloseKey(*phkResult);
  if ( a4 )
  {
    v10 = RegOpenKeyExW(a4, 0LL, 0, 1u, phkResult);
    v9 = v10;
    if ( v10 > 0 )
      return (unsigned __int16)v10 | 0x80070000;
  }
  return v9;
}
