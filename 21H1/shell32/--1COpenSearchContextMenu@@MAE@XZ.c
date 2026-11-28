/*
 * XREFs of ??1COpenSearchContextMenu@@MAE@XZ @ 0x69C9C68E
 * Callers:
 *     ??_ECOpenSearchContextMenu@@MAEPAXI@Z @ 0x69C9C755 (--_ECOpenSearchContextMenu@@MAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CContextMenuExtensionImpl@@MAE@XZ @ 0x69A759D6 (--1CContextMenuExtensionImpl@@MAE@XZ.c)
 */

void __thiscall COpenSearchContextMenu::~COpenSearchContextMenu(COpenSearchContextMenu *this)
{
  void *v2; // eax

  *(_DWORD *)this = &COpenSearchContextMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 1) = &COpenSearchContextMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &COpenSearchContextMenu::`vftable'{for `CObjectWithSite'};
  v2 = (void *)*((_DWORD *)this + 9);
  *((_DWORD *)this + 9) = 0;
  CoTaskMemFree(v2);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 8);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 7);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
