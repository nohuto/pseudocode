/*
 * XREFs of ??_GCRTFPreviewHandler@@AEAAPEAXI@Z @ 0x1802E852C
 * Callers:
 *     ?Release@CRTFPreviewHandler@@UEAAKXZ @ 0x1802E89B0 (-Release@CRTFPreviewHandler@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?_Unload@CRTFPreviewHandler@@AEAAJXZ @ 0x1802E9178 (-_Unload@CRTFPreviewHandler@@AEAAJXZ.c)
 */

CRTFPreviewHandler *__fastcall CRTFPreviewHandler::`scalar deleting destructor'(CRTFPreviewHandler *this)
{
  HMODULE v2; // rcx

  *(_QWORD *)this = &CRTFPreviewHandler::`vftable'{for `IPreviewHandler'};
  *((_QWORD *)this + 1) = &CRTFPreviewHandler::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CRTFPreviewHandler::`vftable'{for `IInitializeWithStream'};
  *((_QWORD *)this + 3) = &CRTFPreviewHandler::`vftable'{for `IObjectWithSite'};
  CRTFPreviewHandler::_Unload(this);
  v2 = (HMODULE)*((_QWORD *)this + 14);
  if ( v2 )
    FreeLibrary(v2);
  SafeRelease<IItemCollection>((__int64 *)this + 11);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
  operator delete(this);
  return this;
}
