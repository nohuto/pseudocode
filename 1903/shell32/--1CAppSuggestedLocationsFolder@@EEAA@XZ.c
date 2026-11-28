/*
 * XREFs of ??1CAppSuggestedLocationsFolder@@EEAA@XZ @ 0x18001254C
 * Callers:
 *     ??_GCAppSuggestedLocationsFolder@@EEAAPEAXI@Z @ 0x180012510 (--_GCAppSuggestedLocationsFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAA@XZ @ 0x180012600 (--1-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAA@XZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

void __fastcall CAppSuggestedLocationsFolder::~CAppSuggestedLocationsFolder(CAppSuggestedLocationsFolder *this)
{
  _QWORD *v2; // rcx

  *(_QWORD *)this = &CAppSuggestedLocationsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CAppSuggestedLocationsFolder::`vftable'{for `IPersistFolder2'};
  v2 = (_QWORD *)((char *)this + 40);
  *v2 = &CAppSuggestedLocationsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 6) = &CAppSuggestedLocationsFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 7) = &CAppSuggestedLocationsFolder::`vftable'{for `IFolderWithNavigationOptions'};
  *((_QWORD *)this + 8) = &CAppSuggestedLocationsFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = &CAppSuggestedLocationsFolder::`vftable'{for `CItemIDFactory<NSITEM,602722783>'};
  SHWeakReleaseInterface(v2, (char *)this + 112);
  CoTaskMemFree(*((LPVOID *)this + 13));
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>((char *)this + 80);
  *((_QWORD *)this + 8) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((char *)this + 72);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
