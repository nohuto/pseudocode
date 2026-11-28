/*
 * XREFs of ??_GCRTFPreviewHandler@@AEAAPEAXI@Z @ 0x1802E2B6C
 * Callers:
 *     ?Release@CRTFPreviewHandler@@UEAAKXZ @ 0x1802E2FF0 (-Release@CRTFPreviewHandler@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?_Unload@CRTFPreviewHandler@@AEAAJXZ @ 0x1802E37B8 (-_Unload@CRTFPreviewHandler@@AEAAJXZ.c)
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
  SafeRelease<IShellView>((__int64 *)this + 11);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
  CZeroInitNew::operator delete(this);
  return this;
}
