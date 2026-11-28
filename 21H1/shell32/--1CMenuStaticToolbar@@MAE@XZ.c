/*
 * XREFs of ??1CMenuStaticToolbar@@MAE@XZ @ 0x698D1013
 * Callers:
 *     ??_GCMenuStaticToolbar@@MAEPAXI@Z @ 0x698D0FD0 (--_GCMenuStaticToolbar@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??1CMenuToolbarBase@@UAE@XZ @ 0x698D10C6 (--1CMenuToolbarBase@@UAE@XZ.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMenuStaticToolbar::~CMenuStaticToolbar(CMenuStaticToolbar *this)
{
  bool v2; // zf

  v2 = (*((_BYTE *)this + 24) & 1) == 0;
  *(_DWORD *)this = &CMenuStaticToolbar::`vftable'{for `IWinEventHandler'};
  *((_DWORD *)this + 1) = &CMenuStaticToolbar::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 22) = &CMenuStaticToolbar::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 23) = &CMenuStaticToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_DWORD *)this + 50) = &CMenuStaticToolbar::`vftable';
  if ( v2 )
    DestroyMenu(*((HMENU *)this + 57));
  *((_DWORD *)this + 50) = &CNotifySubclassWndProc::`vftable';
  if ( *((_DWORD *)this + 51) )
  {
    DSA_Destroy(*((HDSA *)this + 51));
    *((_DWORD *)this + 51) = 0;
  }
  *((_DWORD *)this + 22) = &CDelegateDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 23) = &CDelegateDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  SafeRelease<IFolderFilter>((int *)this + 24);
  SafeRelease<IFolderFilter>((int *)this + 25);
  CMenuToolbarBase::~CMenuToolbarBase(this);
}
