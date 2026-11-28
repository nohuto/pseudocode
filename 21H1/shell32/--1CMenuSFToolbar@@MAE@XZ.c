/*
 * XREFs of ??1CMenuSFToolbar@@MAE@XZ @ 0x69CE1FF0
 * Callers:
 *     ??_ECMenuSFToolbar@@MAEPAXI@Z @ 0x69CE2104 (--_ECMenuSFToolbar@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1CMenuToolbarBase@@UAE@XZ @ 0x698D10C6 (--1CMenuToolbarBase@@UAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CSFToolbar@@MAE@XZ @ 0x69CD7093 (--1CSFToolbar@@MAE@XZ.c)
 */

void __thiscall CMenuSFToolbar::~CMenuSFToolbar(CMenuSFToolbar *this)
{
  CMenuToolbarBase *v2; // edi

  *((_DWORD *)this + 61) = 0;
  v2 = (CMenuSFToolbar *)((char *)this + 256);
  *(_DWORD *)this = &CMenuSFToolbar::`vftable'{for `IWinEventHandler's `CSFToolbar'};
  *((_DWORD *)this + 1) = &CMenuSFToolbar::`vftable'{for `IShellChangeNotify'};
  *((_DWORD *)this + 2) = &CMenuSFToolbar::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 3) = &CMenuSFToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_DWORD *)this + 30) = &CMenuSFToolbar::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 31) = &CMenuSFToolbar::`vftable'{for `IShellFolderBand'};
  *((_DWORD *)this + 32) = &CMenuSFToolbar::`vftable'{for `ISFToolbarTasksCallback'};
  *((_DWORD *)this + 33) = &CMenuSFToolbar::`vftable'{for `CNotifySubclassWndProc'};
  *((_DWORD *)this + 64) = &CMenuSFToolbar::`vftable'{for `IWinEventHandler's `CMenuToolbarBase'};
  *((_DWORD *)this + 65) = &CMenuSFToolbar::`vftable'{for `IObjectWithSite'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 88);
  if ( *((_DWORD *)this + 86) )
  {
    RegCloseKey(*((HKEY *)this + 86));
    *((_DWORD *)this + 86) = 0;
  }
  CMenuToolbarBase::~CMenuToolbarBase(v2);
  CSFToolbar::~CSFToolbar(this);
}
