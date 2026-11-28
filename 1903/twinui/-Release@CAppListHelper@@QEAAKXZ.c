/*
 * XREFs of ?Release@CAppListHelper@@QEAAKXZ @ 0x1802AA434
 * Callers:
 *     ??1CSimpleAppList@@UEAA@XZ @ 0x1802A9AB0 (--1CSimpleAppList@@UEAA@XZ.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x1802AA000 (-InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SI.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x1802AA10C (-InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@Dire.c)
 *     ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z @ 0x1802AB180 (-s_InitializeList@CSimpleAppList@@CAKPEAX@Z.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x1802AB3B0 (-s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A2674 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x180436964 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 */

__int64 __fastcall CAppListHelper::Release(CAppListHelper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(&this->_cRef);
  if ( !v2 && this )
  {
    FreeRegisteredNCBEntries(&this->_rgEntries, this->_cEntries);
    DeleteCriticalSection(&this->_csHWND);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&this->_spidlAppsFolder);
    operator delete(this);
  }
  return v2;
}
