/*
 * XREFs of ??1CISFBand@@MAE@XZ @ 0x69CCDD13
 * Callers:
 *     ??_GCISFBand@@MAEPAXI@Z @ 0x69CCDE30 (--_GCISFBand@@MAEPAXI@Z.c)
 *     ??1CQuickLinks@@EAE@XZ @ 0x69CD39F0 (--1CQuickLinks@@EAE@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CToolBand@@MAE@XZ @ 0x698D10F5 (--1CToolBand@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CSFToolbar@@MAE@XZ @ 0x69CD7093 (--1CSFToolbar@@MAE@XZ.c)
 */

void __thiscall CISFBand::~CISFBand(CISFBand *this)
{
  int *v2; // eax
  int v3; // edx

  v2 = (int *)((char *)this + 360);
  *(_DWORD *)this = &CISFBand::`vftable'{for `CObjectWithSite'};
  v3 = *((_DWORD *)this + 90);
  *((_DWORD *)this + 2) = &CISFBand::`vftable'{for `IDeskBand2'};
  *((_DWORD *)this + 3) = &CISFBand::`vftable'{for `IInputObject2'};
  *((_DWORD *)this + 4) = &CISFBand::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 5) = &CISFBand::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 6) = &CISFBand::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 7) = &CISFBand::`vftable'{for `IFolderBandToolbar'};
  *((_DWORD *)this + 13) = &CISFBand::`vftable'{for `CToolbarBand'};
  *((_DWORD *)this + 14) = &CISFBand::`vftable'{for `IWinEventHandler'};
  *((_DWORD *)this + 15) = &CISFBand::`vftable'{for `IShellChangeNotify'};
  *((_DWORD *)this + 16) = &CISFBand::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 17) = &CISFBand::`vftable'{for `IEnterpriseDropTarget'};
  *((_DWORD *)this + 44) = &CISFBand::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 45) = &CISFBand::`vftable'{for `IShellFolderBand'};
  *((_DWORD *)this + 46) = &CISFBand::`vftable'{for `ISFToolbarTasksCallback'};
  *((_DWORD *)this + 47) = &CISFBand::`vftable'{for `CNotifySubclassWndProc'};
  *((_DWORD *)this + 78) = &CISFBand::`vftable'{for `IDeskBandInfo'};
  *((_DWORD *)this + 79) = &CISFBand::`vftable'{for `IFolderBandPriv'};
  if ( v3 && (*((_DWORD *)this + 82) & 0x400) != 0 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3, 0);
    v2 = (int *)((char *)this + 360);
  }
  SafeRelease<IBrowserProgressSessionProvider>(v2);
  CSFToolbar::~CSFToolbar((CISFBand *)((char *)this + 56));
  CToolBand::~CToolBand(this);
}
