/*
 * XREFs of ??1CCommonPlaceFolder@@EAE@XZ @ 0x69B109CE
 * Callers:
 *     ??_GCCommonPlaceFolder@@EAEPAXI@Z @ 0x69B10C80 (--_GCCommonPlaceFolder@@EAEPAXI@Z.c)
 * Callees:
 *     ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ @ 0x698EBD4E (--1-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCommonPlaceFolder::~CCommonPlaceFolder(CCommonPlaceFolder *this)
{
  *(_DWORD *)this = &CCommonPlaceFolder::`vftable'{for `CAggregatedUnknown'};
  *((_DWORD *)this + 4) = &CCommonPlaceFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 5) = &CCommonPlaceFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 6) = &CCommonPlaceFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_DWORD *)this + 7) = &CCommonPlaceFolder::`vftable'{for `IAliasedNamespace'};
  *((_DWORD *)this + 8) = &CCommonPlaceFolder::`vftable'{for `INewItemAdvisor'};
  *((_DWORD *)this + 9) = &CCommonPlaceFolder::`vftable'{for `IContextMenuCB'};
  *((_DWORD *)this + 10) = &CCommonPlaceFolder::`vftable'{for `IFolderWithNavigationOptions'};
  *((_DWORD *)this + 11) = &CCommonPlaceFolder::`vftable'{for `ICustomDelegateCallback'};
  *((_DWORD *)this + 12) = &CCommonPlaceFolder::`vftable'{for `ISearchBoxSettings'};
  *((_DWORD *)this + 13) = &CCommonPlaceFolder::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)this + 14) = &CCommonPlaceFolder::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 16) = &CCommonPlaceFolder::`vftable'{for `CItemIDFactory<NSITEM,602722782>'};
  SHWeakReleaseInterface((char *)this + 20, (char *)this + 80);
  CoTaskMemFree(*((LPVOID *)this + 19));
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>((_DWORD *)this + 16);
  *((_DWORD *)this + 14) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 15);
  *(_DWORD *)this = &CAggregatedUnknown::`vftable';
}
