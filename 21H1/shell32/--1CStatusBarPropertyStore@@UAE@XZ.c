/*
 * XREFs of ??1CStatusBarPropertyStore@@UAE@XZ @ 0x698C5534
 * Callers:
 *     ??_GCStatusBarPropertyStore@@UAEPAXI@Z @ 0x698C5510 (--_GCStatusBarPropertyStore@@UAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CStatusBarPropertyStore::~CStatusBarPropertyStore(CStatusBarPropertyStore *this)
{
  int v2; // ecx

  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 6);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 4);
  v2 = *((_DWORD *)this + 3);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), *((_DWORD *)this + 3));
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 2);
  *(_DWORD *)this = &CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::`vftable';
}
