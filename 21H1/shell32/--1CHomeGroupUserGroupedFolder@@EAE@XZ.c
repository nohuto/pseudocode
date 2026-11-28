/*
 * XREFs of ??1CHomeGroupUserGroupedFolder@@EAE@XZ @ 0x69C462E8
 * Callers:
 *     ??_GCHomeGroupUserGroupedFolder@@EAEPAXI@Z @ 0x69C46420 (--_GCHomeGroupUserGroupedFolder@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ @ 0x698EBD4E (--1-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CHomeGroupUserGroupedFolder::~CHomeGroupUserGroupedFolder(CHomeGroupUserGroupedFolder *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 15);
  *(_DWORD *)this = &CHomeGroupUserGroupedFolder::`vftable'{for `CItemIDFactory<ITEM_ID,1495602435>'};
  *((_DWORD *)this + 2) = &CHomeGroupUserGroupedFolder::`vftable'{for `IPersistFolder3'};
  *((_DWORD *)this + 3) = &CHomeGroupUserGroupedFolder::`vftable'{for `IShellFolder3'};
  *((_DWORD *)this + 4) = &CHomeGroupUserGroupedFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_DWORD *)this + 5) = &CHomeGroupUserGroupedFolder::`vftable'{for `IFolderType'};
  *((_DWORD *)this + 6) = &CHomeGroupUserGroupedFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_DWORD *)this + 7) = &CHomeGroupUserGroupedFolder::`vftable'{for `IObjectWithFolderEnumMode'};
  *((_DWORD *)this + 8) = &CHomeGroupUserGroupedFolder::`vftable'{for `INavigationRelatedItem'};
  *((_DWORD *)this + 9) = &CHomeGroupUserGroupedFolder::`vftable'{for `IViewResultRelatedItem'};
  *((_DWORD *)this + 10) = &CHomeGroupUserGroupedFolder::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 11) = &CHomeGroupUserGroupedFolder::`vftable'{for `IDBFolderPriv'};
  *((_DWORD *)this + 12) = &CHomeGroupUserGroupedFolder::`vftable'{for `IAliasedNamespace'};
  *((_DWORD *)this + 13) = &CHomeGroupUserGroupedFolder::`vftable'{for `IExplorerPaneVisibility'};
  CoTaskMemFree(v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 16);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 17);
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>(this);
}
