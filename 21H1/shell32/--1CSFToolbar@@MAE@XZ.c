/*
 * XREFs of ??1CSFToolbar@@MAE@XZ @ 0x69CD7093
 * Callers:
 *     ??1CISFBand@@MAE@XZ @ 0x69CCDD13 (--1CISFBand@@MAE@XZ.c)
 *     ??_GCSFToolbar@@MAEPAXI@Z @ 0x69CD7207 (--_GCSFToolbar@@MAEPAXI@Z.c)
 *     ??0CMenuSFToolbar@@QAE@PAVCMenuBand@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z @ 0x69CE1E25 (--0CMenuSFToolbar@@QAE@PAVCMenuBand@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z.c)
 *     ??1CMenuSFToolbar@@MAE@XZ @ 0x69CE1FF0 (--1CMenuSFToolbar@@MAE@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CTaskLock@@QAEJXZ @ 0x69C0C775 (-Release@CTaskLock@@QAEJXZ.c)
 */

void __thiscall CSFToolbar::~CSFToolbar(CSFToolbar *this)
{
  CTaskLock *v2; // ecx
  struct _DPA *v3; // eax
  struct _DPA *v4; // eax

  *(_DWORD *)this = &CSFToolbar::`vftable'{for `IWinEventHandler'};
  *((_DWORD *)this + 1) = &CSFToolbar::`vftable'{for `IShellChangeNotify'};
  *((_DWORD *)this + 2) = &CSFToolbar::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 3) = &CSFToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_DWORD *)this + 30) = &CSFToolbar::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 31) = &CSFToolbar::`vftable'{for `IShellFolderBand'};
  *((_DWORD *)this + 32) = &CSFToolbar::`vftable'{for `ISFToolbarTasksCallback'};
  *((_DWORD *)this + 33) = &CSFToolbar::`vftable'{for `CNotifySubclassWndProc'};
  SafeRelease<ICapabilities>((int *)this + 52);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 54);
  SafeRelease<IFolderFilter>((int *)this + 39);
  v2 = (CTaskLock *)*((_DWORD *)this + 55);
  *((_DWORD *)this + 55) = 0;
  if ( v2 )
    CTaskLock::Release(v2);
  if ( *((_DWORD *)this + 41) )
  {
    DestroyWindow(*((HWND *)this + 41));
    *((_DWORD *)this + 41) = 0;
  }
  if ( *((_DWORD *)this + 38) )
  {
    IUnknown_SetOwner(*((_DWORD *)this + 38), 0);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 38);
  }
  CoTaskMemFree(*((LPVOID *)this + 37));
  v3 = (struct _DPA *)*((_DWORD *)this + 48);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
    *((_DWORD *)this + 48) = 0;
  }
  if ( *((_DWORD *)this + 61) )
    DestroyWindow(*((HWND *)this + 61));
  v4 = (struct _DPA *)*((_DWORD *)this + 47);
  if ( v4 )
  {
    DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
    *((_DWORD *)this + 47) = 0;
  }
  *((_DWORD *)this + 33) = &CNotifySubclassWndProc::`vftable';
  if ( *((_DWORD *)this + 34) )
  {
    DSA_Destroy(*((HDSA *)this + 34));
    *((_DWORD *)this + 34) = 0;
  }
  *((_DWORD *)this + 2) = &CDelegateDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 3) = &CDelegateDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  SafeRelease<IFolderFilter>((int *)this + 4);
  SafeRelease<IFolderFilter>((int *)this + 5);
}
