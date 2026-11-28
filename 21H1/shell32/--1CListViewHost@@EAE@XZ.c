/*
 * XREFs of ??1CListViewHost@@EAE@XZ @ 0x69C00EE6
 * Callers:
 *     ??_ECListViewHost@@EAEPAXI@Z @ 0x69C013E0 (--_ECListViewHost@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?Release@CSelectionManager@@UAGKXZ @ 0x6994BD70 (-Release@CSelectionManager@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1IconLayoutEngine@@QAE@XZ @ 0x69C012C1 (--1IconLayoutEngine@@QAE@XZ.c)
 *     ??1CLegacyViewState@@QAE@XZ @ 0x69C5B4BB (--1CLegacyViewState@@QAE@XZ.c)
 */

void __thiscall CListViewHost::~CListViewHost(CListViewHost *this)
{
  CSelectionManager *v2; // eax
  int v3; // ecx

  *(_DWORD *)this = &CListViewHost::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CListViewHost::`vftable'{for `IOwnerDataCallback'};
  *((_DWORD *)this + 3) = &CListViewHost::`vftable'{for `ISubItemCallback'};
  *((_DWORD *)this + 4) = &CListViewHost::`vftable'{for `IVisualProperties'};
  *((_DWORD *)this + 5) = &CListViewHost::`vftable'{for `ITileViewInfo'};
  *((_DWORD *)this + 6) = &CListViewHost::`vftable'{for `IListViewFooterCallback'};
  *((_DWORD *)this + 7) = &CListViewHost::`vftable'{for `IHitTestView'};
  *((_DWORD *)this + 8) = &CListViewHost::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 9) = &CListViewHost::`vftable'{for `IListControl'};
  *((_DWORD *)this + 10) = &CListViewHost::`vftable'{for `IViewSettingsEventSink'};
  *((_DWORD *)this + 11) = &CListViewHost::`vftable'{for `ICollectionEventSink'};
  *((_DWORD *)this + 12) = &CListViewHost::`vftable'{for `IItemEventSink'};
  *((_DWORD *)this + 13) = &CListViewHost::`vftable'{for `IPersistIDList'};
  *((_DWORD *)this + 14) = &CListViewHost::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 15) = &CListViewHost::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 16) = &CListViewHost::`vftable'{for `IImageServicesSink'};
  *((_DWORD *)this + 17) = &CListViewHost::`vftable'{for `IListViewHost'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 156);
  v2 = (CSelectionManager *)*((_DWORD *)this + 125);
  *((_DWORD *)this + 125) = 0;
  if ( v2 )
    CSelectionManager::Release(v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 117);
  SafeRelease<ICapabilities>((int *)this + 118);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 119);
  SafeRelease<IFolderFilter>((int *)this + 161);
  CoTaskMemFree(*((LPVOID *)this + 162));
  v3 = *((_DWORD *)this + 128);
  *((_DWORD *)this + 128) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  CoTaskMemFree(*((LPVOID *)this + 122));
  IconLayoutEngine::~IconLayoutEngine((CListViewHost *)((char *)this + 112));
  CLegacyViewState::~CLegacyViewState((CListViewHost *)((char *)this + 100));
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
