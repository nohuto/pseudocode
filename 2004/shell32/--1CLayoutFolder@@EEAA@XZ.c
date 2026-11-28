/*
 * XREFs of ??1CLayoutFolder@@EEAA@XZ @ 0x1802F6D54
 * Callers:
 *     ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x1802F6F60 (--_GCLayoutFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x18026E148 (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLayoutFolder::~CLayoutFolder(CLayoutFolder *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CLayoutFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLayoutFolder::`vftable'{for `CItemIDFactory<NSITEM,3203132928>'};
  *((_QWORD *)this + 4) = &CLayoutFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 5) = &CLayoutFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 6) = &CLayoutFolder::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 7) = &CLayoutFolder::`vftable'{for `IRootAndRelativeParsingFolder'};
  *((_QWORD *)this + 8) = &CLayoutFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 9) = &CLayoutFolder::`vftable'{for `ISearchBoxSettings'};
  *((_QWORD *)this + 10) = &CLayoutFolder::`vftable'{for `IPageInputParams'};
  CoTaskMemFree(*((LPVOID *)this + 13));
  CoTaskMemFree(*((LPVOID *)this + 357));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 80);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 90);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 358);
  v2 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_DeleteCB<CLayoutFolderChild>, 0LL);
    *((_QWORD *)this + 12) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 352));
  CoTaskMemFree(*((LPVOID *)this + 353));
  CoTaskMemFree(*((LPVOID *)this + 81));
  CoTaskMemFree(*((LPVOID *)this + 82));
  CoTaskMemFree(*((LPVOID *)this + 83));
  CoTaskMemFree(*((LPVOID *)this + 84));
  v3 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 12) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 12) = 0LL;
  }
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)this + 2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
