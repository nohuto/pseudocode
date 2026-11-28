/*
 * XREFs of ?Release@CFolder@@UEAAKXZ @ 0x180503F20
 * Callers:
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x1800D9618 (-CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z.c)
 *     ??1CShellFolderView@@EEAA@XZ @ 0x1800D9800 (--1CShellFolderView@@EEAA@XZ.c)
 *     ?Release@CFolder@@W7EAAKXZ @ 0x180124800 (-Release@CFolder@@W7EAAKXZ.c)
 *     ?Release@CFolder@@WBA@EAAKXZ @ 0x180124810 (-Release@CFolder@@WBA@EAAKXZ.c)
 *     ?Release@CFolder@@WCA@EAAKXZ @ 0x180124820 (-Release@CFolder@@WCA@EAAKXZ.c)
 *     ?Release@CFolder@@WFA@EAAKXZ @ 0x180124830 (-Release@CFolder@@WFA@EAAKXZ.c)
 *     ??_ECFolderItem@@EEAAPEAXI@Z @ 0x1804FEB1C (--_ECFolderItem@@EEAAPEAXI@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x1804FEE94 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x1805009A4 (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x180503090 (-CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x180504A9C (--1CFolderItems@@MEAA@XZ.c)
 * Callees:
 *     ??_ECFolder@@EEAAPEAXI@Z @ 0x180503058 (--_ECFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolder::Release(CFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( !v1 && this )
    CFolder::`vector deleting destructor'(this, 1);
  return v1;
}
