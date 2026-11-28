/*
 * XREFs of ??1CShellFolderView@@EAE@XZ @ 0x698F512D
 * Callers:
 *     ?Release@CShellFolderView@@UAGKXZ @ 0x698FF1F0 (-Release@CShellFolderView@@UAGKXZ.c)
 *     ??_GCShellFolderView@@EAEPAXI@Z @ 0x69973FA2 (--_GCShellFolderView@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?UnadviseAll@CConnectionPoint@@QAEJXZ @ 0x69901465 (-UnadviseAll@CConnectionPoint@@QAEJXZ.c)
 *     ?SetSite@CFolder@@UAGJPAUIUnknown@@@Z @ 0x69977420 (-SetSite@CFolder@@UAGJPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CFolder@@UAGKXZ @ 0x69CCB960 (-Release@CFolder@@UAGKXZ.c)
 */

void __thiscall CShellFolderView::~CShellFolderView(CShellFolderView *this)
{
  int v2; // eax
  int v3; // ecx

  v2 = *((_DWORD *)this + 14);
  *(_DWORD *)this = &CShellFolderView::`vftable'{for `IShellFolderViewDual3'};
  *((_DWORD *)this + 1) = &CShellFolderView::`vftable'{for `IShellService'};
  *((_DWORD *)this + 2) = &CShellFolderView::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 3) = &CShellFolderView::`vftable'{for `CObjectSafety'};
  *((_DWORD *)this + 5) = &CShellFolderView::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 7) = &CShellFolderView::`vftable'{for `CImpIConnectionPointContainer'};
  *((_DWORD *)this + 8) = &CShellFolderView::`vftable'{for `CImpIDispatch'};
  if ( v2 )
  {
    CFolder::SetSite((CFolder *)(v2 + 40), 0);
    IUnknown_Set((IUnknown **)(*((_DWORD *)this + 14) + 76), 0);
    CFolder::Release(*((CFolder **)this + 14));
  }
  *((_DWORD *)this + 18) = &CConnectionPoint::`vftable';
  CConnectionPoint::UnadviseAll((CShellFolderView *)((char *)this + 72));
  LocalFree(*((HLOCAL *)this + 19));
  *((_DWORD *)this + 8) = &CImpIDispatch::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 12);
  *((_DWORD *)this + 5) = &CObjectWithSite::`vftable';
  v3 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 6) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
}
