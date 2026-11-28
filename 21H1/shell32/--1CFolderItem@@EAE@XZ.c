/*
 * XREFs of ??1CFolderItem@@EAE@XZ @ 0x69CC7459
 * Callers:
 *     ??_GCFolderItem@@EAEPAXI@Z @ 0x69CC7574 (--_GCFolderItem@@EAEPAXI@Z.c)
 *     ?Release@CFolderItem@@UAGKXZ @ 0x69CC8030 (-Release@CFolderItem@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CFolder@@UAGKXZ @ 0x69CCB960 (-Release@CFolder@@UAGKXZ.c)
 */

void __thiscall CFolderItem::~CFolderItem(CFolderItem *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 12);
  *(_DWORD *)this = &CFolderItem::`vftable'{for `FolderItem2'};
  *((_DWORD *)this + 1) = &CFolderItem::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 2) = &CFolderItem::`vftable'{for `CObjectSafety'};
  *((_DWORD *)this + 4) = &CFolderItem::`vftable'{for `IParentAndItem'};
  *((_DWORD *)this + 5) = &CFolderItem::`vftable'{for `CImpIDispatch'};
  CoTaskMemFree(v2);
  if ( *((_DWORD *)this + 11) )
    CFolder::Release(*((CFolder **)this + 11));
  *((_DWORD *)this + 5) = &CImpIDispatch::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 9);
}
