/*
 * XREFs of ?QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804FFAA0
 * Callers:
 *     ?QueryInterface@CFolderItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124550 (-QueryInterface@CFolderItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124560 (-QueryInterface@CFolderItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124570 (-QueryInterface@CFolderItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItem@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124580 (-QueryInterface@CFolderItem@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x1804FEDEC (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     CFolderItem_CreateInstance @ 0x180500920 (CFolderItem_CreateInstance.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItem::QueryInterface(CFolderItem *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(this, &stru_1805B3F40, a2, a3);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&CLSID_ShellFolderItem.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CLSID_ShellFolderItem.Data1 == *(_QWORD *)&a2->Data1 )
      v7 = *(_QWORD *)CLSID_ShellFolderItem.Data4 - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 20);
      *a3 = this;
      return 0;
    }
  }
  return result;
}
