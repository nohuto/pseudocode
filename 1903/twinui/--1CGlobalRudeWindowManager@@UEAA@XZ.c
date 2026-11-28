/*
 * XREFs of ??1CGlobalRudeWindowManager@@UEAA@XZ @ 0x180364484
 * Callers:
 *     ??_ECGlobalRudeWindowManager@@UEAAPEAXI@Z @ 0x180364660 (--_ECGlobalRudeWindowManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x18009DE00 (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponent@@@Details@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180112628 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCImmersive.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180199304 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall CGlobalRudeWindowManager::~CGlobalRudeWindowManager(CGlobalRudeWindowManager *this)
{
  IRudeWindowWin32Functions *ptr; // rcx
  std::_Ref_count_base *Rep; // rcx
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *Myfirst; // rcx
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *v5; // rcx
  wistd::__function::__base<long __cdecl(unsigned long)> *f; // rcx
  wistd::__function::__base<long __cdecl(unsigned long)> *v7; // rcx
  wistd::__function::__base<long __cdecl(unsigned long)> *v8; // rcx
  wistd::__function::__base<long __cdecl(unsigned long)> *v9; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_appViewManager);
  ptr = this->m_win32.ptr_;
  if ( ptr )
  {
    this->m_win32.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Rep = this->m_lock._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  Myfirst = this->m_windowsBlockingMonitorRudeness._Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->m_windowsBlockingMonitorRudeness._Vec._Myfirst = 0LL;
    this->m_windowsBlockingMonitorRudeness._Vec._Mylast = 0LL;
    this->m_windowsBlockingMonitorRudeness._Vec._Myend = 0LL;
  }
  std::list<HWND__ *>::clear(&this->m_windowsBlockingMonitorRudeness._List);
  operator delete(this->m_windowsBlockingMonitorRudeness._List._Myhead);
  v5 = this->m_fullscreenWindows._Vec._Myfirst;
  if ( v5 )
  {
    operator delete(v5);
    this->m_fullscreenWindows._Vec._Myfirst = 0LL;
    this->m_fullscreenWindows._Vec._Mylast = 0LL;
    this->m_fullscreenWindows._Vec._Myend = 0LL;
  }
  std::list<HWND__ *>::clear(&this->m_fullscreenWindows._List);
  operator delete(this->m_fullscreenWindows._List._Myhead);
  SmartCookie::Unregister(&this->m_desktopVisibilityNotificationsCookie);
  f = this->m_desktopVisibilityNotificationsCookie.m_unregisterFunction.__f_;
  if ( f )
    f->destroy(f);
  SmartCookie::Unregister(&this->m_virtualDesktopNotificationsCookie);
  v7 = this->m_virtualDesktopNotificationsCookie.m_unregisterFunction.__f_;
  if ( v7 )
    v7->destroy(v7);
  SmartCookie::Unregister(&this->m_monitorNotificationsCookie);
  v8 = this->m_monitorNotificationsCookie.m_unregisterFunction.__f_;
  if ( v8 )
    v8->destroy(v8);
  SmartCookie::Unregister(&this->m_shellHookCookie);
  v9 = this->m_shellHookCookie.m_unregisterFunction.__f_;
  if ( v9 )
    v9->destroy(v9);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spunkSite);
}
