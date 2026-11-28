/*
 * XREFs of ??1COpenSearchContextMenu@@MEAA@XZ @ 0x1804F2DBC
 * Callers:
 *     ??_ECOpenSearchContextMenu@@MEAAPEAXI@Z @ 0x1804F2E64 (--_ECOpenSearchContextMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall COpenSearchContextMenu::~COpenSearchContextMenu(COpenSearchContextMenu *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &COpenSearchContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &COpenSearchContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &COpenSearchContextMenu::`vftable'{for `CObjectWithSite'};
  v2 = (void *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  CoTaskMemFree(v2);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 8);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 7);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
