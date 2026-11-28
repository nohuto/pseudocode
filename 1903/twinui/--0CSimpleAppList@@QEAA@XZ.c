/*
 * XREFs of ??0CSimpleAppList@@QEAA@XZ @ 0x1802A9A50
 * Callers:
 *     ??$CreateAndInit@VCSimpleAppList@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1802A9974 (--$CreateAndInit@VCSimpleAppList@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleAppList::CSimpleAppList(CSimpleAppList *this)
{
  DirectUI::ItemList::ItemList(this);
  this->__vftable = (CSimpleAppList_vtbl *)CSimpleAppList::`vftable';
  this->_pHelper = 0LL;
  this->_peEmptyListMessage = 0LL;
  this->_ulChangeNotifyCookie = 0;
  this->_spSimpleTileFactory.ptr_ = 0LL;
  this->_spItemTileFactory.ptr_ = 0LL;
  this->_fEmptyListMessageVisible = 0;
  this->_flags = SIMPLE_APPLIST_NONE;
}
