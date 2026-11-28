/*
 * XREFs of ??1CAppSuggestedLocationsFolder@@EAE@XZ @ 0x698F6944
 * Callers:
 *     ??_ECAppSuggestedLocationsFolder@@EAEPAXI@Z @ 0x698F6920 (--_ECAppSuggestedLocationsFolder@@EAEPAXI@Z.c)
 * Callees:
 *     ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ @ 0x698EBD4E (--1-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAppSuggestedLocationsFolder::~CAppSuggestedLocationsFolder(CAppSuggestedLocationsFolder *this)
{
  *(_DWORD *)this = &CAppSuggestedLocationsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_DWORD *)this + 4) = &CAppSuggestedLocationsFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 5) = &CAppSuggestedLocationsFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 6) = &CAppSuggestedLocationsFolder::`vftable'{for `IAliasedNamespace'};
  *((_DWORD *)this + 7) = &CAppSuggestedLocationsFolder::`vftable'{for `IFolderWithNavigationOptions'};
  *((_DWORD *)this + 8) = &CAppSuggestedLocationsFolder::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 10) = &CAppSuggestedLocationsFolder::`vftable'{for `CItemIDFactory<NSITEM,602722783>'};
  SHWeakReleaseInterface((char *)this + 20, (char *)this + 56);
  CoTaskMemFree(*((LPVOID *)this + 13));
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>((_DWORD *)this + 10);
  *((_DWORD *)this + 8) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 36);
  *(_DWORD *)this = &CAggregatedUnknown::`vftable';
}
