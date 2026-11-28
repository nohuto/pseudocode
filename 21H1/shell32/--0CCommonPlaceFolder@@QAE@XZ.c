/*
 * XREFs of ??0CCommonPlaceFolder@@QAE@XZ @ 0x69B108BF
 * Callers:
 *     _CCommonPlacesFolder_CreateInstance@12 @ 0x69B12F80 (_CCommonPlacesFolder_CreateInstance@12.c)
 * Callees:
 *     ??0CAggregatedUnknown@@IAE@PAUIUnknown@@@Z @ 0x698ED292 (--0CAggregatedUnknown@@IAE@PAUIUnknown@@@Z.c)
 */

CCommonPlaceFolder *__thiscall CCommonPlaceFolder::CCommonPlaceFolder(CCommonPlaceFolder *this)
{
  int v1; // edx
  CCommonPlaceFolder *v2; // ecx
  CCommonPlaceFolder *result; // eax

  CAggregatedUnknown::CAggregatedUnknown(this, 0);
  *((_DWORD *)v2 + 15) = v1;
  result = v2;
  *((_DWORD *)v2 + 17) = v1;
  *(_DWORD *)v2 = &CCommonPlaceFolder::`vftable'{for `CAggregatedUnknown'};
  *((_DWORD *)v2 + 4) = &CCommonPlaceFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)v2 + 5) = &CCommonPlaceFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)v2 + 6) = &CCommonPlaceFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_DWORD *)v2 + 7) = &CCommonPlaceFolder::`vftable'{for `IAliasedNamespace'};
  *((_DWORD *)v2 + 8) = &CCommonPlaceFolder::`vftable'{for `INewItemAdvisor'};
  *((_DWORD *)v2 + 9) = &CCommonPlaceFolder::`vftable'{for `IContextMenuCB'};
  *((_DWORD *)v2 + 10) = &CCommonPlaceFolder::`vftable'{for `IFolderWithNavigationOptions'};
  *((_DWORD *)v2 + 11) = &CCommonPlaceFolder::`vftable'{for `ICustomDelegateCallback'};
  *((_DWORD *)v2 + 12) = &CCommonPlaceFolder::`vftable'{for `ISearchBoxSettings'};
  *((_DWORD *)v2 + 13) = &CCommonPlaceFolder::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)v2 + 14) = &CCommonPlaceFolder::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v2 + 16) = &CCommonPlaceFolder::`vftable'{for `CItemIDFactory<NSITEM,602722782>'};
  *((_DWORD *)v2 + 18) = 1;
  *((_DWORD *)v2 + 19) = v1;
  *((_DWORD *)v2 + 20) = v1;
  return result;
}
