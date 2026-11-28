/*
 * XREFs of ??1CControlPanelCategoryModuleInner@@MAE@XZ @ 0x698F3BD7
 * Callers:
 *     ??_GCControlPanelCategoryModuleInner@@MAEPAXI@Z @ 0x698F3BB0 (--_GCControlPanelCategoryModuleInner@@MAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CControlPanelItemListBase@@QAGKXZ @ 0x698C25C9 (-Release@CControlPanelItemListBase@@QAGKXZ.c)
 *     ?Release@CControlPanelTasks@@QAGKXZ @ 0x698C31DE (-Release@CControlPanelTasks@@QAGKXZ.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CControlPanelCategoryModuleInner::~CControlPanelCategoryModuleInner(
        CControlPanelCategoryModuleInner *this)
{
  DirectUI::Element *v2; // ecx
  int v3; // ecx
  DirectUI::DUIXmlParser *v4; // ecx
  DirectUI::DUIXmlParser *v5; // ecx
  volatile signed __int32 *v6; // ecx
  volatile signed __int32 *v7; // ecx
  volatile signed __int32 *v8; // ecx
  HICON v9; // [esp-4h] [ebp-20h]
  HICON v10; // [esp-4h] [ebp-20h]

  v2 = (DirectUI::Element *)*((_DWORD *)this + 63);
  *(_DWORD *)this = &CControlPanelCategoryModuleInner::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelCategoryModuleInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CControlPanelCategoryModuleInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CControlPanelCategoryModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 41) = &CControlPanelCategoryModuleInner::`vftable'{for `IFrameFocusHost'};
  *((_DWORD *)this + 42) = &CControlPanelCategoryModuleInner::`vftable'{for `DirectUI::IElementListener'};
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (CControlPanelCategoryModuleInner *)((char *)this + 168));
    *((_DWORD *)this + 63) = 0;
  }
  DestroyWindow(*((HWND *)this + 60));
  v3 = *((_DWORD *)this + 48);
  *((_DWORD *)this + 48) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  v4 = (DirectUI::DUIXmlParser *)*((_DWORD *)this + 49);
  if ( v4 )
  {
    DirectUI::DUIXmlParser::Destroy(v4);
    *((_DWORD *)this + 49) = 0;
  }
  v5 = (DirectUI::DUIXmlParser *)*((_DWORD *)this + 50);
  if ( v5 )
  {
    DirectUI::DUIXmlParser::Destroy(v5);
    *((_DWORD *)this + 50) = 0;
  }
  CoTaskMemFree(*((LPVOID *)this + 62));
  v9 = (HICON)*((_DWORD *)this + 52);
  *((_DWORD *)this + 51) = 0;
  DestroyIcon(v9);
  v10 = (HICON)*((_DWORD *)this + 53);
  *((_DWORD *)this + 52) = 0;
  DestroyIcon(v10);
  *((_DWORD *)this + 53) = 0;
  Str_SetPtrW((LPWSTR *)this + 56, 0);
  v6 = (volatile signed __int32 *)*((_DWORD *)this + 43);
  *((_DWORD *)this + 43) = 0;
  if ( v6 )
    CControlPanelItemListBase::Release(v6);
  v7 = (volatile signed __int32 *)*((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 0;
  if ( v7 )
    CControlPanelItemListBase::Release(v7);
  v8 = (volatile signed __int32 *)*((_DWORD *)this + 45);
  *((_DWORD *)this + 45) = 0;
  if ( v8 )
    CControlPanelTasks::Release(v8);
  if ( *((_DWORD *)this + 65) )
  {
    DSA_Destroy(*((HDSA *)this + 65));
    *((_DWORD *)this + 65) = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 264);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 58);
  CoTaskMemFree(*((LPVOID *)this + 57));
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
