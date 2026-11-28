/*
 * XREFs of ?QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804FE2A0
 * Callers:
 *     ?QueryInterface@CFolderItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E8C0 (-QueryInterface@CFolderItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E8D0 (-QueryInterface@CFolderItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E8E0 (-QueryInterface@CFolderItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItem@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E8F0 (-QueryInterface@CFolderItem@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x1804FD5E0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     CFolderItem_CreateInstance @ 0x1804FF140 (CFolderItem_CreateInstance.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItem::QueryInterface(CFolderItem *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(this, &stru_1805B19D0, a2, a3);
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
