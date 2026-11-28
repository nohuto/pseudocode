/*
 * XREFs of ??1CSFToolbar@@MEAA@XZ @ 0x180510F8C
 * Callers:
 *     ??1CISFBand@@MEAA@XZ @ 0x180504FD8 (--1CISFBand@@MEAA@XZ.c)
 *     ??_GCSFToolbar@@MEAAPEAXI@Z @ 0x180511114 (--_GCSFToolbar@@MEAAPEAXI@Z.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x18051E9C0 (--1CMenuSFToolbar@@MEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     ?Release@CTaskLock@@QEAAJXZ @ 0x180417A88 (-Release@CTaskLock@@QEAAJXZ.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180506488 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 */

void __fastcall CSFToolbar::~CSFToolbar(CSFToolbar *this)
{
  CTaskLock *v2; // rcx
  HWND v3; // rcx
  __int64 v4; // rcx
  HWND v5; // rcx
  struct _DSA *v6; // rcx

  *(_QWORD *)this = &CSFToolbar::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CSFToolbar::`vftable'{for `IShellChangeNotify'};
  *((_QWORD *)this + 2) = &CSFToolbar::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 3) = &CSFToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 20) = &CSFToolbar::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 21) = &CSFToolbar::`vftable'{for `IShellFolderBand'};
  *((_QWORD *)this + 22) = &CSFToolbar::`vftable'{for `ISFToolbarTasksCallback'};
  *((_QWORD *)this + 23) = &CSFToolbar::`vftable'{for `CNotifySubclassWndProc'};
  SafeRelease<IShellItemArray>((__int64 *)this + 38);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 40);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 28);
  v2 = (CTaskLock *)*((_QWORD *)this + 41);
  *((_QWORD *)this + 41) = 0LL;
  if ( v2 )
    CTaskLock::Release(v2);
  v3 = (HWND)*((_QWORD *)this + 30);
  if ( v3 )
  {
    DestroyWindow(v3);
    *((_QWORD *)this + 30) = 0LL;
  }
  v4 = *((_QWORD *)this + 27);
  if ( v4 )
  {
    IUnknown_SetOwner(v4, 0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 27);
  }
  CoTaskMemFree(*((LPVOID *)this + 26));
  OrderList_Destroy((struct _DPA **)this + 35);
  v5 = (HWND)*((_QWORD *)this + 45);
  if ( v5 )
    DestroyWindow(v5);
  OrderList_Destroy((struct _DPA **)this + 34);
  *((_QWORD *)this + 23) = &CNotifySubclassWndProc::`vftable';
  v6 = (struct _DSA *)*((_QWORD *)this + 24);
  if ( v6 )
  {
    DSA_Destroy(v6);
    *((_QWORD *)this + 24) = 0LL;
  }
  CDelegateDropTarget::~CDelegateDropTarget((CSFToolbar *)((char *)this + 16));
}
