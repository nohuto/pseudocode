/*
 * XREFs of ??1CFolderItems@@MAE@XZ @ 0x69CCC340
 * Callers:
 *     ??_ECFolderItems@@MAEPAXI@Z @ 0x69CCC3D9 (--_ECFolderItems@@MAEPAXI@Z.c)
 *     ?Release@CFolderItems@@UAGKXZ @ 0x69CCC9E0 (-Release@CFolderItems@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CFolder@@UAGKXZ @ 0x69CCB960 (-Release@CFolder@@UAGKXZ.c)
 *     ?_ResetIDListArray@CFolderItems@@IAEXXZ @ 0x69CCCFB4 (-_ResetIDListArray@CFolderItems@@IAEXXZ.c)
 */

void __thiscall CFolderItems::~CFolderItems(CFolderItems *this)
{
  *(_DWORD *)this = &CFolderItems::`vftable'{for `FolderItems3'};
  *((_DWORD *)this + 1) = &CFolderItems::`vftable'{for `IPersistFolder'};
  *((_DWORD *)this + 2) = &CFolderItems::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 4) = &CFolderItems::`vftable'{for `CImpIDispatch'};
  CFolderItems::_ResetIDListArray(this);
  Str_SetPtrW((LPWSTR *)this + 17, 0);
  if ( *((_DWORD *)this + 10) )
  {
    CFolder::Release(*((CFolder **)this + 10));
    *((_DWORD *)this + 10) = 0;
  }
  *((_DWORD *)this + 4) = &CImpIDispatch::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 8);
  *((_DWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
}
