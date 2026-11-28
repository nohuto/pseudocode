/*
 * XREFs of ??0CListViewHost@@QAE@XZ @ 0x6994BDD4
 * Callers:
 *     _CListViewHost_CreateInstance@16 @ 0x6994BABF (_CListViewHost_CreateInstance@16.c)
 * Callees:
 *     ??0IconLayoutEngine@@QAE@PAUIDesktopIconLayoutDataModel@@@Z @ 0x6994BF12 (--0IconLayoutEngine@@QAE@PAUIDesktopIconLayoutDataModel@@@Z.c)
 */

CListViewHost *__thiscall CListViewHost::CListViewHost(CListViewHost *this)
{
  CListViewHost *result; // eax

  *((_DWORD *)this + 1) = 0;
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
  *((_DWORD *)this + 18) = 1;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  IconLayoutEngine::IconLayoutEngine((CListViewHost *)((char *)this + 112), this);
  *((_DWORD *)this + 23) = -1;
  result = this;
  *((_DWORD *)this + 24) = -1;
  *((_BYTE *)this + 454) = 0;
  *((_DWORD *)this + 114) = 0;
  *((_BYTE *)this + 460) = 0;
  *((_BYTE *)this + 608) = 0;
  *((_BYTE *)this + 632) = 0;
  *((_DWORD *)this + 128) = 0;
  *((_DWORD *)this + 156) = 0;
  *((_DWORD *)this + 161) = 0;
  *((_DWORD *)this + 162) = 0;
  *((_DWORD *)this + 157) = 0;
  *((_DWORD *)this + 133) = 0;
  *((_WORD *)this + 226) = 1;
  return result;
}
