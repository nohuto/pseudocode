/*
 * XREFs of ??1CTasksFolder@@EAE@XZ @ 0x69B8290C
 * Callers:
 *     ??_GCTasksFolder@@EAEPAXI@Z @ 0x69B829E4 (--_GCTasksFolder@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ @ 0x698EBD4E (--1-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CTasksFolder::~CTasksFolder(CTasksFolder *this)
{
  *(_DWORD *)this = &CTasksFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 1) = &CTasksFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 2) = &CTasksFolder::`vftable'{for `IContextMenuCB'};
  *((_DWORD *)this + 3) = &CTasksFolder::`vftable'{for `IControlPanelGrepEnumerator'};
  *((_DWORD *)this + 4) = &CTasksFolder::`vftable'{for `IUpdateIDList'};
  *((_DWORD *)this + 5) = &CTasksFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_DWORD *)this + 6) = &CTasksFolder::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 8) = &CTasksFolder::`vftable'{for `CItemIDFactory<TASKIDL,587303731>'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 12);
  CoTaskMemFree(*((LPVOID *)this + 11));
  CoTaskMemFree(*((LPVOID *)this + 14));
  SafeRelease<IFolderFilter>((int *)this + 13);
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>((_DWORD *)this + 8);
  *((_DWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 7);
}
