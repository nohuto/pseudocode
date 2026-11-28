/*
 * XREFs of ??1CCommonPlaceFolder@@EEAA@XZ @ 0x1802F363C
 * Callers:
 *     ??_GCCommonPlaceFolder@@EEAAPEAXI@Z @ 0x1802F3A20 (--_GCCommonPlaceFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x18026E148 (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommonPlaceFolder::~CCommonPlaceFolder(CCommonPlaceFolder *this)
{
  _QWORD *v2; // rcx

  *(_QWORD *)this = &CCommonPlaceFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CCommonPlaceFolder::`vftable'{for `IPersistFolder2'};
  v2 = (_QWORD *)((char *)this + 40);
  *v2 = &CCommonPlaceFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 6) = &CCommonPlaceFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 7) = &CCommonPlaceFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 8) = &CCommonPlaceFolder::`vftable'{for `INewItemAdvisor'};
  *((_QWORD *)this + 9) = &CCommonPlaceFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 10) = &CCommonPlaceFolder::`vftable'{for `IFolderWithNavigationOptions'};
  *((_QWORD *)this + 11) = &CCommonPlaceFolder::`vftable'{for `ICustomDelegateCallback'};
  *((_QWORD *)this + 12) = &CCommonPlaceFolder::`vftable'{for `ISearchBoxSettings'};
  *((_QWORD *)this + 13) = &CCommonPlaceFolder::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)this + 14) = &CCommonPlaceFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 16) = &CCommonPlaceFolder::`vftable'{for `CItemIDFactory<NSITEM,602722782>'};
  SHWeakReleaseInterface(v2, (char *)this + 160);
  CoTaskMemFree(*((LPVOID *)this + 19));
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)this + 16);
  *((_QWORD *)this + 14) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 15);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
