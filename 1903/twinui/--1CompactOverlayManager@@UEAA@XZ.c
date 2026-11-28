/*
 * XREFs of ??1CompactOverlayManager@@UEAA@XZ @ 0x180198750
 * Callers:
 *     ??_ECompactOverlayManager@@UEAAPEAXI@Z @ 0x180198BBC (--_ECompactOverlayManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?clear@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18009C5F0 (-clear@-$list@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIImmersiveMo.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponent@@@Details@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180112628 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCImmersive.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1801311A0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180199304 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801996D4 (-clear@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall CompactOverlayManager::~CompactOverlayManager(CompactOverlayManager *this)
{
  std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>> *p_m_fullscreenListeners; // rbx
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::_Iterator_base0> *Myfirst; // rcx
  wil::details::wnf_subscription_state_base *m_ptr; // rcx
  wistd::__function::__base<long __cdecl(unsigned long)> *f; // rcx
  wistd::__function::__base<long __cdecl(unsigned long)> *v6; // rcx
  wistd::__function::__base<long __cdecl(unsigned long)> *v7; // rcx
  wistd::__function::__base<long __cdecl(unsigned long)> *v8; // rcx
  ICompactOverlayPositioner *ptr; // rcx

  p_m_fullscreenListeners = &this->m_fullscreenListeners;
  std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear(&this->m_fullscreenListeners);
  operator delete(p_m_fullscreenListeners->_Myhead);
  Myfirst = this->m_currentFullscreenMonitors._Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->m_currentFullscreenMonitors._Vec._Myfirst = 0LL;
    this->m_currentFullscreenMonitors._Vec._Mylast = 0LL;
    this->m_currentFullscreenMonitors._Vec._Myend = 0LL;
  }
  std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::clear(&this->m_currentFullscreenMonitors._List);
  operator delete(this->m_currentFullscreenMonitors._List._Myhead);
  m_ptr = this->m_launcherVisibility.m_ptr;
  if ( m_ptr )
    wil::details::delete_wnf_subscription_state((boost::detail::sp_counted_base *)m_ptr);
  SmartCookie::Unregister(&this->m_mtvCookie);
  f = this->m_mtvCookie.m_unregisterFunction.__f_;
  if ( f )
    f->destroy(f);
  SmartCookie::Unregister(&this->m_shellHookCookie);
  v6 = this->m_shellHookCookie.m_unregisterFunction.__f_;
  if ( v6 )
    v6->destroy(v6);
  SmartCookie::Unregister(&this->m_appCollectionCookie);
  v7 = this->m_appCollectionCookie.m_unregisterFunction.__f_;
  if ( v7 )
    v7->destroy(v7);
  SmartCookie::Unregister(&this->m_monitorNotificationCookie);
  v8 = this->m_monitorNotificationCookie.m_unregisterFunction.__f_;
  if ( v8 )
    v8->destroy(v8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_shellHookService);
  ptr = this->m_compactOverlayPositioner.ptr_;
  if ( ptr )
  {
    this->m_compactOverlayPositioner.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitorManagerNotificationService);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spunkSite);
}
