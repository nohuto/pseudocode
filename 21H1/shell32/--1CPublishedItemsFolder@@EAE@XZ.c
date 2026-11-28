/*
 * XREFs of ??1CPublishedItemsFolder@@EAE@XZ @ 0x69B489D1
 * Callers:
 *     ??_ECPublishedItemsFolder@@EAEPAXI@Z @ 0x69B48B10 (--_ECPublishedItemsFolder@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ @ 0x698EBD4E (--1-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPublishedItemsFolder::~CPublishedItemsFolder(CPublishedItemsFolder *this)
{
  *(_DWORD *)this = &CPublishedItemsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_DWORD *)this + 4) = &CPublishedItemsFolder::`vftable'{for `CItemIDFactory<PUBITEMID,427165698>'};
  *((_DWORD *)this + 6) = &CPublishedItemsFolder::`vftable'{for `ICustomDelegateCallback'};
  *((_DWORD *)this + 7) = &CPublishedItemsFolder::`vftable'{for `IUpdateIDList'};
  *((_DWORD *)this + 8) = &CPublishedItemsFolder::`vftable'{for `ITransferProvider'};
  *((_DWORD *)this + 9) = &CPublishedItemsFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 10) = &CPublishedItemsFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 11) = &CPublishedItemsFolder::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 12) = &CPublishedItemsFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_DWORD *)this + 13) = &CPublishedItemsFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_DWORD *)this + 14) = &CPublishedItemsFolder::`vftable'{for `IParentAndItem'};
  *((_DWORD *)this + 15) = &CPublishedItemsFolder::`vftable'{for `IAliasedNamespace'};
  *((_DWORD *)this + 16) = &CPublishedItemsFolder::`vftable'{for `IFolderType'};
  *((_DWORD *)this + 17) = &CPublishedItemsFolder::`vftable'{for `IShellIcon'};
  *((_DWORD *)this + 18) = &CPublishedItemsFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_DWORD *)this + 19) = &CPublishedItemsFolder::`vftable'{for `IFrameLayoutDefinitionFactory'};
  *((_DWORD *)this + 20) = &CPublishedItemsFolder::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 22) = &CPublishedItemsFolder::`vftable'{for `IExplorerPaneVisibility'};
  SafeRelease<IUnknown>((ElementWrapper **)this + 25);
  CoTaskMemFree(*((LPVOID *)this + 23));
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 24);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 26);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 29);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 27);
  CoTaskMemFree(*((LPVOID *)this + 28));
  *((_DWORD *)this + 20) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 21);
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>((_DWORD *)this + 4);
  *(_DWORD *)this = &CAggregatedUnknown::`vftable';
}
