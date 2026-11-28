/*
 * XREFs of ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1804076F8
 * Callers:
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x1803FB5A8 (--1CAudioFlyoutController@@EEAA@XZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180017D5C (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180017DA0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x180128698 (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 *     ??_GCBacklightController@@QEAAPEAXI@Z @ 0x1802987D8 (--_GCBacklightController@@QEAAPEAXI@Z.c)
 *     ?Shutdown@CBacklightController@@QEAAXXZ @ 0x180299CBC (-Shutdown@CBacklightController@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180408BB8 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CEndpointManager@@UEAAKXZ @ 0x180409880 (-Release@CEndpointManager@@UEAAKXZ.c)
 *     ??1CTransportControlsElement@@QEAA@XZ @ 0x18040C9B4 (--1CTransportControlsElement@@QEAA@XZ.c)
 *     ?Shutdown@CPrivacyUIController@@QEAAXXZ @ 0x18040FB34 (-Shutdown@CPrivacyUIController@@QEAAXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180418A40 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::~CHardwareButtonFlyout(CHardwareButtonFlyout *this)
{
  wil::details **v2; // rsi
  CBacklightController *v3; // rcx
  CBacklightController *v4; // rcx
  HWND v5; // rcx
  struct wil::details::wnf_subscription_state_base *v6; // rdx
  void *v7; // rdi
  CPrivacyUIController *v8; // rcx
  DirectUI::Element *v9; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::NativeHWNDHost *v11; // rcx
  HICON v12; // rcx
  HICON v13; // rcx
  HICON v14; // rcx
  HICON v15; // rcx
  HICON v16; // rcx
  HICON v17; // rcx
  HICON v18; // rcx
  HICON v19; // rcx
  HICON v20; // rcx
  HICON v21; // rcx
  HMODULE v22; // rcx

  v2 = (wil::details **)((char *)this + 448);
  *(_QWORD *)this = &CHardwareButtonFlyout::`vftable';
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (wil::details **)this + 56,
    0LL);
  v3 = (CBacklightController *)*((_QWORD *)this + 53);
  if ( v3 )
  {
    CBacklightController::Shutdown(v3);
    v4 = (CBacklightController *)*((_QWORD *)this + 53);
    if ( v4 )
      CBacklightController::`scalar deleting destructor'(v4);
  }
  KillTimer(*((HWND *)this + 13), 0x64uLL);
  KillTimer(*((HWND *)this + 13), 0x65uLL);
  DeregisterShellHookWindow(*((HWND *)this + 12));
  v5 = (HWND)*((_QWORD *)this + 13);
  if ( v5 )
    DestroyWindow(v5);
  v6 = (struct wil::details::wnf_subscription_state_base *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v6 + 1) + 56LL))(*((_QWORD **)v6 + 1));
    CEndpointManager::Release(*((CEndpointManager **)this + 3));
  }
  v7 = (void *)*((_QWORD *)this + 9);
  if ( v7 )
  {
    CTransportControlsElement::~CTransportControlsElement(*((CTransportControlsElement **)this + 9));
    operator delete(v7);
  }
  v8 = (CPrivacyUIController *)*((_QWORD *)this + 54);
  if ( v8 )
    CPrivacyUIController::Shutdown(v8);
  if ( *((_QWORD *)this + 34) )
    CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 264);
  if ( *((_QWORD *)this + 39) )
    CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 304);
  v9 = (DirectUI::Element *)*((_QWORD *)this + 11);
  if ( v9 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v9);
    ReleaseLayeredRef(DisplayNode);
    DirectUI::Element::Destroy(*((DirectUI::Element **)this + 11), 1);
  }
  v11 = (DirectUI::NativeHWNDHost *)*((_QWORD *)this + 10);
  if ( v11 )
    DirectUI::NativeHWNDHost::SyncDestroyWindow(v11);
  v12 = (HICON)*((_QWORD *)this + 24);
  if ( v12 )
    DestroyIcon(v12);
  v13 = (HICON)*((_QWORD *)this + 25);
  if ( v13 )
    DestroyIcon(v13);
  v14 = (HICON)*((_QWORD *)this + 20);
  if ( v14 )
    DestroyIcon(v14);
  v15 = (HICON)*((_QWORD *)this + 21);
  if ( v15 )
    DestroyIcon(v15);
  v16 = (HICON)*((_QWORD *)this + 22);
  if ( v16 )
    DestroyIcon(v16);
  v17 = (HICON)*((_QWORD *)this + 23);
  if ( v17 )
    DestroyIcon(v17);
  v18 = (HICON)*((_QWORD *)this + 26);
  if ( v18 )
    DestroyIcon(v18);
  v19 = (HICON)*((_QWORD *)this + 27);
  if ( v19 )
    DestroyIcon(v19);
  v20 = (HICON)*((_QWORD *)this + 28);
  if ( v20 )
    DestroyIcon(v20);
  v21 = (HICON)*((_QWORD *)this + 29);
  if ( v21 )
    DestroyIcon(v21);
  v22 = (HMODULE)*((_QWORD *)this + 19);
  if ( v22 )
    FreeLibrary(v22);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
    v2,
    v6);
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((char *)this + 432);
  *((_QWORD *)this + 38) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 304);
  *((_QWORD *)this + 33) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 264);
  if ( *((int *)this + 2) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrHardwareButtonFlyout);
    *((_DWORD *)this + 2) = -2147024875;
  }
}
