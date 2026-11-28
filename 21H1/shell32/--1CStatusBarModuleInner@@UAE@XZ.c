/*
 * XREFs of ??1CStatusBarModuleInner@@UAE@XZ @ 0x698F84E7
 * Callers:
 *     ??_ECStatusBarModuleInner@@UAEPAXI@Z @ 0x698F84C0 (--_ECStatusBarModuleInner@@UAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AAEXXZ @ 0x698C2BD3 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AAEXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x698F17D4 (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __usercall CStatusBarModuleInner::~CStatusBarModuleInner(
        CStatusBarModuleInner *this@<ecx>,
        struct IUnknown **a2@<esi>)
{
  int v3; // ecx

  *(_DWORD *)this = &CStatusBarModuleInner::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CStatusBarModuleInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CStatusBarModuleInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CStatusBarModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CStatusBarModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_DWORD *)this + 38) = &CStatusBarModuleInner::`vftable'{for `IServiceProvider'};
  CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this, a2);
  if ( *((_DWORD *)this + 51) )
    DeleteHandle(*((_DWORD *)this + 51));
  v3 = *((_DWORD *)this + 47);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), *((_DWORD *)this + 47));
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 46);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 44);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 42);
  if ( *((int *)this + 39) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrStatusBarDUI);
    *((_DWORD *)this + 39) = -2147024875;
  }
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
