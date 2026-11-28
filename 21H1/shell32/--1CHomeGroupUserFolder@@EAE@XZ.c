/*
 * XREFs of ??1CHomeGroupUserFolder@@EAE@XZ @ 0x69C618C5
 * Callers:
 *     ??_GCHomeGroupUserFolder@@EAEPAXI@Z @ 0x69C61A00 (--_GCHomeGroupUserFolder@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ @ 0x698EBD4E (--1-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CHomeGroupUserFolder::~CHomeGroupUserFolder(CHomeGroupUserFolder *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 13);
  *(_DWORD *)this = &CHomeGroupUserFolder::`vftable'{for `CItemIDFactory<ITEM_ID,428278548>'};
  *((_DWORD *)this + 2) = &CHomeGroupUserFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 3) = &CHomeGroupUserFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 4) = &CHomeGroupUserFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_DWORD *)this + 5) = &CHomeGroupUserFolder::`vftable'{for `IFolderType'};
  *((_DWORD *)this + 6) = &CHomeGroupUserFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_DWORD *)this + 7) = &CHomeGroupUserFolder::`vftable'{for `CFolderWithCapabilitiesBase'};
  *((_DWORD *)this + 10) = &CHomeGroupUserFolder::`vftable'{for `IExplorerPaneVisibility'};
  CoTaskMemFree(v2);
  CoTaskMemFree(*((LPVOID *)this + 12));
  *((_DWORD *)this + 7) = &CFolderWithCapabilitiesBase::`vftable';
  SafeRelease<ICapabilities>((int *)this + 9);
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>(this);
}
