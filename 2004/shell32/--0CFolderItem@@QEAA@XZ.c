/*
 * XREFs of ??0CFolderItem@@QEAA@XZ @ 0x180528738
 * Callers:
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180528C30 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     CFolderItem_CreateInstance @ 0x18052A790 (CFolderItem_CreateInstance.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=6
CFolderItem *__fastcall CFolderItem::CFolderItem(CFolderItem *this)
{
  *((_QWORD *)this + 2) = &CObjectSafety::`vftable';
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 6) = &IID_FolderItem2;
  *((_QWORD *)this + 7) = &LIBID_Shell32;
  *((_DWORD *)this + 16) = 1;
  *((_QWORD *)this + 9) = 0LL;
  *(_QWORD *)this = &CFolderItem::`vftable'{for `FolderItem2'};
  *((_QWORD *)this + 1) = &CFolderItem::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CFolderItem::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 4) = &CFolderItem::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 5) = &CFolderItem::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 20) = 1;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = 0;
  return this;
}
