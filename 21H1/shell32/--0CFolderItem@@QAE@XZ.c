/*
 * XREFs of ??0CFolderItem@@QAE@XZ @ 0x69CC72D0
 * Callers:
 *     ?CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z @ 0x69CC770F (-CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z.c)
 *     _CFolderItem_CreateInstance@12 @ 0x69CC8C30 (_CFolderItem_CreateInstance@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CFolderItem *__thiscall CFolderItem::CFolderItem(CFolderItem *this)
{
  CFolderItem *result; // eax

  *((_DWORD *)this + 2) = &CObjectSafety::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 6) = &IID_FolderItem2;
  *((_DWORD *)this + 7) = &LIBID_Shell32;
  *((_WORD *)this + 17) = 0;
  result = this;
  *((_WORD *)this + 16) = 1;
  *((_DWORD *)this + 9) = 0;
  *(_DWORD *)this = &CFolderItem::`vftable'{for `FolderItem2'};
  *((_DWORD *)this + 1) = &CFolderItem::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 2) = &CFolderItem::`vftable'{for `CObjectSafety'};
  *((_DWORD *)this + 4) = &CFolderItem::`vftable'{for `IParentAndItem'};
  *((_DWORD *)this + 5) = &CFolderItem::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 10) = 1;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  return result;
}
