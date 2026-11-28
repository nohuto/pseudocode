/*
 * XREFs of ?Release@CBrowseForFolder@@UEAAKXZ @ 0x180258490
 * Callers:
 *     ?Release@CBrowseForFolder@@W7EAAKXZ @ 0x180125B80 (-Release@CBrowseForFolder@@W7EAAKXZ.c)
 *     ?Release@CBrowseForFolder@@WBA@EAAKXZ @ 0x180125B90 (-Release@CBrowseForFolder@@WBA@EAAKXZ.c)
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x1802584BC (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 * Callees:
 *     ??_GCBrowseForFolder@@AEAAPEAXI@Z @ 0x180257CC0 (--_GCBrowseForFolder@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CBrowseForFolder::Release(CBrowseForFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CBrowseForFolder::`scalar deleting destructor'(this);
  return v1;
}
