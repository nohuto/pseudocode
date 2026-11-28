/*
 * XREFs of ??1CFolderItemsMultiLevel@@MAE@XZ @ 0x69CC8CFE
 * Callers:
 *     ??_GCFolderItemsMultiLevel@@MAEPAXI@Z @ 0x69CC8DB3 (--_GCFolderItemsMultiLevel@@MAEPAXI@Z.c)
 *     ?Release@CFolderItemsMultiLevel@@UAGKXZ @ 0x69CC9430 (-Release@CFolderItemsMultiLevel@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CFolder@@UAGKXZ @ 0x69CCB960 (-Release@CFolder@@UAGKXZ.c)
 */

void __thiscall CFolderItemsMultiLevel::~CFolderItemsMultiLevel(CFolderItemsMultiLevel *this)
{
  *(_DWORD *)this = &CFolderItemsMultiLevel::`vftable'{for `FolderItems3'};
  *((_DWORD *)this + 1) = &CFolderItemsMultiLevel::`vftable'{for `IPersistFolder'};
  *((_DWORD *)this + 2) = &CFolderItemsMultiLevel::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 4) = &CFolderItemsMultiLevel::`vftable'{for `IInsertItem'};
  *((_DWORD *)this + 5) = &CFolderItemsMultiLevel::`vftable'{for `CImpIDispatch'};
  if ( *((_DWORD *)this + 12) )
  {
    DPA_DestroyCallback(*((HDPA *)this + 12), DPA_ILFreeCB<void>, 0);
    *((_DWORD *)this + 12) = 0;
  }
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 15) = 0;
  SafeRelease<IFolderFilter>((int *)this + 14);
  if ( *((_DWORD *)this + 11) )
  {
    CFolder::Release(*((CFolder **)this + 11));
    *((_DWORD *)this + 11) = 0;
  }
  *((_DWORD *)this + 5) = &CImpIDispatch::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 9);
  *((_DWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
}
