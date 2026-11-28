/*
 * XREFs of ??0CFolderItem@@QEAA@XZ @ 0x1804FE984
 * Callers:
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x1804FEDEC (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     CFolderItem_CreateInstance @ 0x180500920 (CFolderItem_CreateInstance.c)
 * Callees:
 *     <none>
 */

CFolderItem *__fastcall CFolderItem::CFolderItem(CFolderItem *this)
{
  CFolderItem *result; // rax

  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 6) = &IID_FolderItem2;
  *((_QWORD *)this + 7) = &LIBID_Shell32;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 16) = 1;
  *(_QWORD *)this = &CFolderItem::`vftable'{for `FolderItem2'};
  *((_QWORD *)this + 1) = &CFolderItem::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CFolderItem::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 4) = &CFolderItem::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 5) = &CFolderItem::`vftable'{for `CImpIDispatch'};
  result = this;
  *((_DWORD *)this + 20) = 1;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = 0;
  return result;
}
