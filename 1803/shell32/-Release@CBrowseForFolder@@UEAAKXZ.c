/*
 * XREFs of ?Release@CBrowseForFolder@@UEAAKXZ @ 0x180212700
 * Callers:
 *     ?Release@CBrowseForFolder@@W7EAAKXZ @ 0x1800EFA50 (-Release@CBrowseForFolder@@W7EAAKXZ.c)
 *     ?Release@CBrowseForFolder@@WBA@EAAKXZ @ 0x1800EFA60 (-Release@CBrowseForFolder@@WBA@EAAKXZ.c)
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x180212728 (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 * Callees:
 *     ??_GCBrowseForFolder@@AEAAPEAXI@Z @ 0x180211FD8 (--_GCBrowseForFolder@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CBrowseForFolder::Release(CBrowseForFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CBrowseForFolder::`scalar deleting destructor'(this);
  return v1;
}
