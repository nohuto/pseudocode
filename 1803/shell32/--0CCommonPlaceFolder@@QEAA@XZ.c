/*
 * XREFs of ??0CCommonPlaceFolder@@QEAA@XZ @ 0x1802655A8
 * Callers:
 *     CCommonPlacesFolder_CreateInstance @ 0x1802685B0 (CCommonPlacesFolder_CreateInstance.c)
 * Callees:
 *     <none>
 */

CCommonPlaceFolder *__fastcall CCommonPlaceFolder::CCommonPlaceFolder(CCommonPlaceFolder *this)
{
  CCommonPlaceFolder *result; // rax

  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 1) = &CAggregatedUnknown::CUnkInner::`vftable';
  *((_QWORD *)this + 3) = (char *)this + 8;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *(_QWORD *)this = &CCommonPlaceFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CCommonPlaceFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 5) = &CCommonPlaceFolder::`vftable'{for `IShellFolder2'};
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
  result = this;
  *((_DWORD *)this + 36) = 1;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  return result;
}
