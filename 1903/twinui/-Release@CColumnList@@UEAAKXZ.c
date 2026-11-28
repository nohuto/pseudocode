/*
 * XREFs of ?Release@CColumnList@@UEAAKXZ @ 0x180414240
 * Callers:
 *     ?Release@CColumnList@@W7EAAKXZ @ 0x1800D8490 (-Release@CColumnList@@W7EAAKXZ.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x180413E90 (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 * Callees:
 *     DllRelease @ 0x180111898 (DllRelease.c)
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x1802BEBB4 (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
 */

__int64 __fastcall CColumnList::Release(CColumnList *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(&this->_cRef);
  if ( !v2 && this )
  {
    this->IColumnList::IUnknown::__vftable = (CColumnList_vtbl *)CColumnList::`vftable'{for `IColumnList'};
    this->IPersistStream::IPersist::IUnknown::__vftable = (IPersistStream_vtbl *)CColumnList::`vftable'{for `IPersistStream'};
    CDSA_Base<CColumnList::ALCOLINFO>::Destroy((CDSA_Base<_AdapterInfo> *)&this->_dsaColInfo);
    DllRelease();
    operator delete(this);
  }
  return v2;
}
